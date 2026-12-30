// FUN_0c64e466 @ 0xc64e466  (thumb)

void FUN_0c64e466(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_21;
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  
  uVar2 = *param_1;
  cStack_21 = '\0';
  FUN_0c22981c(uVar2,&cStack_21);
  if ((cStack_21 != '\0') &&
     (uVar3 = (uint)uRam2ccdb8cc, uVar1 = FUN_0c2297c4(uVar2,auStack_20,uVar3), uVar1 == uVar3)) {
    uRam201269f5 = uStack_18;
    FUN_0c130d20(6,0x2cc152f0,0x2cb9da58,0x2cd4af90,uStack_18);
    FUN_0c7206d4();
    return;
  }
  return;
}


