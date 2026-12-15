// FUN_0c7fba58 @ 0xc7fba58  (thumb)

void FUN_0c7fba58(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  if (iRam20113eac != 0) {
    iVar1 = *(int *)(iRam20113eac + 0x30) + 1;
    *(int *)(iRam20113eac + 0x30) = iVar1;
    if (iVar1 == 5) {
      func_0x0c5972e8(uVar2);
      FUN_0c7fb430(uVar2);
      iVar1 = iRam20113eac;
      uVar2 = FUN_0c89e6e4(uVar2,uRam20113e80,0,0,0);
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
      return;
    }
  }
  return;
}


