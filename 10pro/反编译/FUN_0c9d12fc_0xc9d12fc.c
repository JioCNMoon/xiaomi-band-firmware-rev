// FUN_0c9d12fc @ 0xc9d12fc  (FUN_0c3a2658)

undefined4 FUN_0c9d12fc(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2 == 0) || (param_4 == (undefined4 *)0x0)) {
    func_0x0c130d20(3,0x2ccb38dc,0x2cb8991c,0x2cdbe988);
  }
  else {
    uVar2 = (uint)(param_3 << 4) >> 0x1c;
    iVar5 = *(int *)(param_2 + uVar2 * 8);
    iVar6 = *(int *)(param_2 + uVar2 * 8 + 4);
    if (iVar5 != 0) {
      iVar4 = 0;
      iVar3 = iVar6;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 3;
        if (*(int *)(iVar6 + iVar1) == param_3) {
          *param_4 = *(undefined4 *)(iVar3 + 4);
          return 0;
        }
        iVar3 = iVar3 + 0xc;
      } while (iVar4 != iVar5 * 3);
    }
    func_0x0c130d20(3,0x2ccb3908,0x2cb8991c,0x2cdbe988);
  }
  return 0xffffffff;
}


