// FUN_0c329ed4 @ 0xc329ed4  (thumb)

undefined4
FUN_0c329ed4(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,uint param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  
  if ((param_4 & 3) == 3) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
  }
  else {
    piVar1 = (int *)ps_record_2(1,0x224,param_3,param_4,param_4);
    *param_1 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      piVar1[3] = param_4;
      piVar1[4] = param_6;
      if (param_3 == 0) {
        param_3 = 0x200d31e0;
      }
      piVar1[1] = param_2;
      *piVar1 = param_3;
      if ((param_4 & 3) == 1) {
        puVar4 = &UNK_0c32a1c1;
        uVar2 = 0x100;
      }
      else {
        uVar2 = 0x10;
        puVar4 = &UNK_0c32a201;
      }
      iVar3 = FUN_0c32a638(uVar2,puVar4);
      piVar1[0x87] = iVar3;
      puVar5 = (undefined4 *)*param_1;
      if (puVar5[0x87] == 0) {
        FUN_0ca57f88(puVar5);
      }
      else {
        if (((param_6 & 4) != 0) && ((int)(param_4 << 0x1d) < 0)) {
          param_4 = param_4 | 8;
        }
        uVar2 = (**(code **)*puVar5)(param_2,param_4,param_5);
        puVar5[2] = uVar2;
        if (*(int *)(*param_1 + 8) != -1) {
          return 0;
        }
        FUN_0c32a678(*(undefined4 *)(*param_1 + 0x21c),0);
        FUN_0ca57f88(*param_1);
      }
    }
  }
  return 0xffffffff;
}


