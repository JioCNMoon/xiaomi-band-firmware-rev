// FUN_0c9d01c4 @ 0xc9d01c4  (thumb)

int FUN_0c9d01c4(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar2 = -100;
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    if (((param_1[1] != 0) && (uVar1 < 8)) &&
       (iVar2 = FUN_0c9d0118(uVar1 & 0xff,*param_1,param_1[1],*(undefined1 *)(param_1 + 2),
                             *(undefined1 *)((int)param_1 + 9)), iVar2 == 0)) {
      if (param_3 != 0) {
        uRam20121d88 = 1 << (uVar1 & 0xff) | uRam20121d88;
      }
      uVar1 = uVar1 + 1;
    }
    param_1 = param_1 + 3;
  }
  FUN_0c9d0198();
  for (iVar3 = 0; iVar3 != param_2; iVar3 = iVar3 + 1) {
    func_0x0cbbadf0(0x45,0x2ce15e34);
  }
  return iVar2;
}


