// FUN_0c478258 @ 0xc478258  (thumb)

int FUN_0c478258(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iStack_ec;
  undefined1 auStack_e8 [8];
  undefined1 uStack_e0;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cba2aa8,0x2cba48a8,0x2cd23040);
    if (iRam20111450 != 0x2011144c) {
      iStack_ec = 0;
      iVar3 = *(int *)(iRam20111450 + 4);
      iVar2 = iRam20111450;
      do {
        iVar1 = iVar3;
        FUN_0c130d20(6,0x2cba2ac4,0x2cba48a8,0x2cd23040,*(undefined1 *)(iVar2 + -0x28));
        if (*(char *)(iVar2 + -0x28) != '\0') {
          cVar5 = *(char *)(iVar2 + -0x18);
          while (cVar5 != '\0') {
            iRam201113d0 = iRam201113d0 + -1;
            FUN_0c130d20(4,0x2cba2a38,0x2cba48a8,0x2cd22f9c,iRam201113d0);
            iVar3 = iRam201113d0;
            if ((iRam201113d0 == 0) && (iRam201113d4 != 0)) {
              FUN_0c9e5108();
              iRam201113d4 = iVar3;
              func_0x0c4c8980(auStack_e8,0,0xc0);
              auStack_e8[0] = 5;
              uStack_e0 = 0x18;
              uVar4 = PcCmd(auStack_e8);
              FUN_0c130d20(6,0x2cba2a24,0x2cba2a10,0x2cd22fbc,uVar4);
              FUN_0c130d20(4,0x2cba2a70,0x2cba48a8,0x2cd22f9c);
            }
            iStack_ec = iStack_ec + 1;
            cVar5 = *(char *)(iVar2 + -0x18) + -1;
            *(char *)(iVar2 + -0x18) = cVar5;
          }
        }
        iVar3 = *(int *)(iVar1 + 4);
        iVar2 = iVar1;
      } while (iVar1 != 0x2011144c);
      goto LAB_0c47833e;
    }
  }
  else {
    FUN_0c130d20(6,0x2cba2b10,0x2cba48a8,0x2cd23040,*(undefined1 *)(param_1 + 0x10));
    if ((*(char *)(param_1 + 0x10) != '\0') && (*(char *)(param_1 + 0x20) != '\0')) {
      iStack_ec = 0;
      do {
        delimiter(0);
        iStack_ec = iStack_ec + 1;
        cVar5 = *(char *)(param_1 + 0x20) + -1;
        *(char *)(param_1 + 0x20) = cVar5;
      } while (cVar5 != '\0');
      goto LAB_0c47833e;
    }
  }
  iStack_ec = 0;
LAB_0c47833e:
  FUN_0c130d20(4,0x2cba2b68,0x2cba48a8,0x2cd23040,iStack_ec);
  return iStack_ec;
}


