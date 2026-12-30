// FUN_0c861e54 @ 0xc861e54  (thumb)

int FUN_0c861e54(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c689664(0x284);
  if (iVar1 != 0) {
    FUN_0c8a94c0(iVar1,param_1);
  }
  piVar2 = (int *)FUN_0c7a0768();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0c689664(0x10);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
    }
    FUN_0c7a0780(piVar2);
    iVar5 = FUN_0c85fa44();
    piVar2[1] = iVar5;
  }
  *piVar2 = iVar1;
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c86f8();
  func_0x0c4c93a8();
  uVar4 = func_0x0c4c8aa0();
  *(undefined4 *)(iVar1 + 0x278) = uVar3;
  *(undefined4 *)(iVar1 + 0x27c) = uVar4;
  func_0x0c4c93a8();
  uVar3 = func_0x0c4c86f8();
  func_0x0c4c93a8();
  uVar4 = func_0x0c4c8aa0();
  *(undefined4 *)(iVar1 + 0x270) = uVar3;
  *(undefined4 *)(iVar1 + 0x274) = uVar4;
  uVar3 = FUN_0c81d424();
  *(undefined4 *)(iVar1 + 0x280) = uVar3;
  return iVar1;
}


