// FUN_0c594378 @ 0xc594378  (thumb)

void FUN_0c594378(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  
  sVar5 = *(short *)(param_1 + 0xd0) + 1;
  *(short *)(param_1 + 0xd0) = sVar5;
  if (sVar5 == 0x1e) {
    cVar4 = *(char *)(param_1 + 0x45);
    if (cVar4 != '\0') {
      if (*(char *)(param_1 + 0x44) != '\0') goto LAB_0c5943ca;
      goto LAB_0c5943e4;
    }
    *(undefined1 *)(param_1 + 0xd8) = 2;
    FUN_0ca4ef40(6,0,0x2cc35dec,0x2cc35ddc);
  }
  else {
    if (*(char *)(param_1 + 0x44) != '\0') {
      cVar4 = *(char *)(param_1 + 0x45);
      if (cVar4 == '\0') {
        uVar6 = (uint)*(ushort *)(param_1 + 0x46);
      }
      else {
LAB_0c5943ca:
        uVar6 = (uint)*(ushort *)(param_1 + 0x46);
        if (uVar6 < 0x78) {
          uVar2 = uVar6 + 1;
          iVar3 = param_1 + uVar6;
          uVar6 = uVar2 & 0xffff;
          *(char *)(iVar3 + 0x48) = cVar4;
          *(short *)(param_1 + 0x46) = (short)uVar2;
        }
      }
      if (uVar6 == 0x78) {
        uVar1 = 2;
        *(undefined1 *)(param_1 + 0xd8) = 0;
      }
      else {
        uVar1 = 0;
      }
      goto LAB_0c5943ac;
    }
LAB_0c5943e4:
    *(undefined1 *)(param_1 + 0xd8) = 1;
    FUN_0ca4ef40(6,0,0x2cc35e10,0x2cc35ddc);
  }
  uVar1 = 1;
LAB_0c5943ac:
  if (*(code **)(param_1 + 0xc0) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5943bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc0))(uVar1,*(undefined4 *)(param_1 + 0xc4));
  return;
}


