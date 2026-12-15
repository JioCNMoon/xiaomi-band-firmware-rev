// FUN_0c2838a8 @ 0xc2838a8  (thumb)

int FUN_0c2838a8(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      if (param_4 == 0) {
        if (param_3 == 0) {
          iVar2 = -0x16;
          puVar1 = (undefined4 *)0x0;
        }
        else {
          iVar2 = FUN_0c283360();
          puVar1 = (undefined4 *)0x0;
        }
      }
      else {
        puVar1 = (undefined4 *)ps_record_2(0x6c,1);
        if (puVar1 == (undefined4 *)0x0) {
          iVar2 = -0xc;
        }
        else {
          puVar3 = (undefined4 *)param_1[3];
          puVar1[2] = param_5;
          puVar1[3] = param_2;
          puVar1[6] = param_4;
          puVar1[7] = param_1;
          *puVar1 = 1;
          puVar1[0x19] = param_1 + 2;
          puVar1[0x1a] = puVar3;
          *puVar3 = puVar1 + 0x19;
          param_1[3] = puVar1 + 0x19;
          iVar2 = FUN_0c27e734(param_1[1],puVar1 + 8,0xc283671,0xc2832c1);
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
      goto LAB_0c28390e;
    }
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = -0x16;
LAB_0c28390e:
  FUN_0ca57f88(puVar1);
  return iVar2;
}


