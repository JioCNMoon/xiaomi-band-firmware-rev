// FUN_0c1706fc @ 0xc1706fc  (thumb)

char * FUN_0c1706fc(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  undefined8 uVar7;
  
  pcVar1 = (char *)FUN_0c182d54();
  iVar2 = FUN_0c1467c4(param_2,param_2,7,0);
  if (iVar2 == 0) {
    pcVar3 = (char *)FUN_0c175ce8(3,0x2cbdfa68,0x42,0x2cd86170);
  }
  else {
    FUN_0c182ba8(param_1,iVar2);
    pcVar3 = (char *)FUN_0c146c64(iVar2,0);
    if (pcVar1 != (char *)0x0) {
      if (pcVar1 == (char *)0x0) {
        return pcVar1;
      }
      if (-1 < (int)((uint)*(ushort *)(pcVar1 + 2) << 0x1b)) {
        pcVar1 = (char *)FUN_0c175ce8(3,0x2cbdaad0,0x1a5,0x2cd81314);
        return pcVar1;
      }
      if (*pcVar1 == '\x19') {
        if (*(code **)(*(int *)(pcVar1 + 0x18) + 4) != (code *)0x0) {
          (**(code **)(*(int *)(pcVar1 + 0x18) + 4))(*(undefined4 *)(pcVar1 + 0x14));
        }
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        pcVar1[0x14] = '\0';
        pcVar1[0x15] = '\0';
        pcVar1[0x16] = '\0';
        pcVar1[0x17] = '\0';
        *pcVar1 = '\x1d';
        if ((pcVar1 != (char *)0x20101378) && (pcVar1 != (char *)0x0)) {
          pcVar1 = (char *)FUN_0ca57f88();
          return pcVar1;
        }
        return pcVar1;
      }
      FUN_0c175ce8(3,0x2cbdaad0,0x198,0x2cd81314);
      uVar7 = FUN_0c173b98();
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      iVar2 = (int)uVar7;
      if (iVar2 != 0) {
        if ((uVar4 < *(ushort *)(iVar2 + 4)) &&
           (&stack0x00000320 < (undefined1 *)(uint)*(ushort *)(iVar2 + 6))) {
          uVar5 = *(byte *)(iVar2 + 1) - 7 & 0xff;
          if (uVar5 < 4) {
            unaff_r6 = 0x2cd81298;
            uVar6 = uVar5;
          }
          else {
            uVar6 = 0;
          }
          if (uVar5 < 4) {
            uVar6 = *(uint *)(unaff_r6 + uVar6 * 4);
          }
          pcVar1 = (char *)(*(int *)(iVar2 + 0x10) +
                           (int)&stack0x00000320 * (uint)*(ushort *)(iVar2 + 8) + uVar6);
          if (uVar4 != 0) {
            iVar2 = FUN_0c174ca4();
            return pcVar1 + (uVar4 * iVar2 >> 3);
          }
          return pcVar1;
        }
        FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300);
      }
      return (char *)0x0;
    }
  }
  return pcVar3;
}


