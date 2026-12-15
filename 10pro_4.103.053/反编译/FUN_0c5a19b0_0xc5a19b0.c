// FUN_0c5a19b0 @ 0xc5a19b0  (thumb)

void FUN_0c5a19b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_140 [32];
  byte abStack_120 [260];
  
  iVar2 = *param_1;
  FUN_0c278508(param_1,0xc5a1355);
  func_0x0c596e18(abStack_120,0,0xff);
  uVar1 = FUN_0c54c588(0x2cc30c6c,abStack_120,0x2cc0909c);
  uVar3 = (uint)abStack_120[0];
  FUN_0ca4ef40(6,0,0x2cc36dbc,0x2cc30c3c,uVar1,uVar3);
  if (abStack_120[0] == 0x79) {
    FUN_0ca4ef40(6,0,0x2cc36d98,0x2cc30c3c,*(undefined4 *)(iVar2 + 0xcc),uVar3);
    iVar4 = *(int *)(iVar2 + 0xcc);
    if ((-1 < iVar4) && (*(char *)(iVar2 + 200) == '\0')) {
      func_0x0c596e18(auStack_140,0,0x20);
      uVar5 = (uint)uRam2cdbc318;
      auStack_140[0] = 7;
      iVar4 = FUN_0c287554(iVar4,auStack_140,uVar5);
      iVar4 = uVar5 - iVar4;
      if (iVar4 != 0) {
        iVar4 = -1;
      }
      FUN_0ca4ef40(6,0,0x2cc36da8,0x2cc30c3c,iVar4,uVar3);
      FUN_0c280bc0(iVar2 + 0xd0,0xc5a1905,1000,0,1000,0);
      return;
    }
  }
  return;
}


