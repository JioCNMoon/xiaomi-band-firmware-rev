// FUN_0c561944 @ 0xc561944  (thumb)

void FUN_0c561944(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uStack_28;
  int iStack_24;
  
  FUN_0c130d20(6,0x2cbd7a30,0x2cb8629c,0x2cd36fcc);
  uRam2011ce39 = 0;
  iVar1 = FUN_0c55d2bc();
  if (iVar1 != 0) {
    uStack_28 = 0;
    iStack_24 = 0;
    FUN_0c131664(&uStack_28);
    FUN_0c130d20(6,0x2cbd7a64,0x2cbd6454,0x2cd37024,uStack_28);
    if ((int)-(iStack_24 - (uint)(uStack_28 < *(uint *)(iVar1 + 0x108))) <
        (int)(uint)(0x1517f < uStack_28 - *(uint *)(iVar1 + 0x108))) {
      FUN_0c55ec10();
    }
  }
  pcVar2 = (char *)FUN_0c55d2bc();
  uVar3 = FUN_0c125c38(0x2cbd7790);
  FUN_0c40a6c4(param_2,uVar3,0,0,0);
  uRam2011ce40 = FUN_0c9a7244(param_2);
  func_0x0c4c8628(uRam2011ce40,0x150,0x1a8);
  func_0x0c4c93c0(uRam2011ce40,0x20,0);
  func_0x0c4c9188(uRam2011ce40,2,0,0x38);
  uVar3 = uRam2011ce40;
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    FUN_0c5618ac(uVar3);
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = 1;
    iRam2011ce44 = func_0x0c4c7a40(0x3c);
    if (iRam2011ce44 == 0) {
      FUN_0c130d20(3,0x2cbd7a74,0x2cbd7984,0x2cd36fac);
    }
    else {
      func_0x0c4c9520(iRam2011ce44,0,0x3c);
      uVar3 = FUN_0c560160(iRam2011ce44,uRam2011ce40,1);
      func_0x0c4c9188(uVar3,2,0,8);
      FUN_0c563434(1);
      uRam2011ce38 = 1;
      if ((pcVar2[1] != '\0') || (pcVar2[2] == '\0')) {
        FUN_0c563528();
      }
    }
  }
  uRam2011ce3c = FUN_0c981450(0x1f0001,&UNK_0c6214e9,0);
  FUN_0c5633dc();
  return;
}


