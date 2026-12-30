// FUN_0c46827c @ 0xc46827c  (thumb)

void FUN_0c46827c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (iRam20110ff0 != 0) {
    func_0x0c4c8de8(iRam20110ff0);
    iRam20110ff0 = 0;
  }
  uVar3 = *(undefined4 *)(*param_1 + 0x18);
  puVar2 = (undefined4 *)param_1[3];
  iVar1 = FUN_0c9d99c0(0);
  func_0x0c4c8960(iVar1,0x10);
  FUN_0c9b6934(iVar1,&UNK_0c5281d1,0);
  FUN_0c9b6924(iVar1,&UNK_0c52821d);
  func_0x0c4c83f0(iVar1,&UNK_0c527f81,9,0);
  func_0x0c4c83f0(iVar1,&UNK_0c527f81,0xb,0);
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  if (puVar2[0x12] == 0) {
    FUN_0c130d20(6,0x2cb9e004,0x2cb9d7e0,0x2cd21ec0);
    FUN_0c46f6a4(iVar1,puVar2,&UNK_0c529d21,&UNK_0c52814d);
  }
  else {
    uRam20110f08 = *puVar2;
    uRam20110f0c = puVar2[1];
    iRam20110f44 = func_0x0c4c7a40(0x58);
    if (iRam20110f44 == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21ec0,0x2cb9dfec);
      return;
    }
    func_0x0c4c9520(iRam20110f44,0,0x58);
    FUN_0c9da254(iRam20110f44,puVar2);
    (**(code **)(iRam20110f44 + 0x48))(iRam20110f44,iVar1,*(undefined4 *)(iRam20110f44 + 0x54));
  }
  iRam20110ff0 = iVar1;
  return;
}


