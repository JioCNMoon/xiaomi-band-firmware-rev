//  @ 0xc074b38  (thumb)

int FUN_0c074b38(int *param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_3 + 4) << 0x1f < 0) {
    uStack_24 = *(uint *)(param_3 + 0x1c);
    func_0x0c076d6a();
    piVar1 = (int *)FUN_0c0735ec(&uStack_24,0x200b793c);
    FUN_0c06f082(&uStack_24);
    if (param_5 == '\0') {
      pcVar3 = *(code **)(*piVar1 + 0x1c);
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x18);
    }
    (*pcVar3)(&uStack_24);
    puVar5 = puStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      puVar5 = (undefined1 *)((int)&uStack_24 + 1);
    }
    while( true ) {
      puVar6 = puStack_1c;
      uVar4 = uStack_20;
      if (-1 < (int)(uStack_24 << 0x1f)) {
        puVar6 = (undefined1 *)((int)&uStack_24 + 1);
        uVar4 = uStack_24 >> 1 & 0x7f;
      }
      if (puVar5 == puVar6 + uVar4) break;
      puVar6 = puVar5 + 1;
      if ((param_2 == 0) || (iVar2 = func_0x0c076b42(param_2,*puVar5), puVar5 = puVar6, iVar2 == -1)
         ) {
        param_2 = 0;
        puVar5 = puVar6;
      }
    }
    func_0x0c0761d8(&uStack_24);
  }
  else {
    param_2 = (**(code **)(*param_1 + 0x18))();
  }
  return param_2;
}


