// FUN_0c714fd8 @ 0xc714fd8  (thumb)

int FUN_0c714fd8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc452d0,0x2cdd67c4);
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_0c7144c8(iVar4,4);
  if ((iVar2 == 0) && (*(char *)(iVar4 + 0x39) != '\0')) {
    *(undefined1 *)(iVar4 + 0x39) = 0;
    if (*(int *)(iVar4 + 0x30) != 0) {
      FUN_0c718a88(*(int *)(iVar4 + 0x30));
    }
    FUN_0c7144c8(iVar4,6);
    iVar2 = *(int *)(iVar4 + 4);
    if (iVar2 != 0) {
      puVar5 = (undefined4 *)0x2cdd6880;
      do {
        puVar6 = puVar5 + 1;
        iVar4 = func_0x0c597140(*puVar5,iVar2);
        if (iVar4 == 0) {
          FUN_0ca4ef40(6,0,0x2cc7c420,0x2cc452d0,0x2cdd67c4);
          if (iRam2010a44c == 0) {
            iVar2 = FUN_0ca4ef40(6,0,0x2cc7c2d0,0x2cc452d0,0x2cdd6768);
          }
          else {
            if (*(char *)(iRam2010a44c + 0x1e) == '\0') {
              iVar2 = FUN_0ca4ef40(6,0,0x2cc7c2e8,0x2cc452d0,0x2cdd6768);
              return iVar2;
            }
            if (bRam2010a448 != 1) {
              uVar3 = 0x2cbfa924;
            }
            else {
              uVar3 = 0x2cc1ca20;
            }
            bRam2010a448 = bRam2010a448 == 1;
            FUN_0ca4ef40(6,0,0x2cc7c314,0x2cc452d0,0x2cdd6768,uVar3,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,in_lr);
            if (*(char *)(iRam2010a44c + 0x3b) == '\x06') {
              uVar7 = (uint)bRam2010a448;
              uRam2010a440 = 2;
              if (uVar7 == 0) {
                FUN_0ca4ef40(6,0,0x2cc7c370,0x2cc452d0,0x2cdd6768,uVar3,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8);
                uRam2010a444 = uVar7;
                if (*(int *)(iRam2010a44c + 0x40) != 0) {
                  FUN_0c280bc0(*(int *)(iRam2010a44c + 0x40),0xc7143d1,60000,0,0,0);
                }
              }
              else {
                FUN_0ca4ef40(6,0,0x2cc7c348,0x2cc452d0,0x2cdd6768,uVar3,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8);
                if (*(int *)(iRam2010a44c + 0x40) != 0) {
                  FUN_0c280a18();
                }
                uRam2010a444 = 1;
              }
              iVar2 = FUN_0ca2a76c(uRam200de530,0x2010a440,uRam2cde9884,0x200de530,unaff_r7,in_lr);
              if (-1 < iVar2) {
                return iVar2;
              }
              piVar1 = (int *)FUN_0ca40254();
              return -*piVar1;
            }
            iVar2 = FUN_0ca4ef40(6,0,0x2cc7c328,0x2cc452d0,0x2cdd6768,uVar3,unaff_r4,unaff_r5,
                                 unaff_r6,unaff_r7,unaff_r8);
          }
          return iVar2;
        }
        puVar5 = puVar6;
      } while (puVar6 != (undefined4 *)0x2cdd6894);
    }
    iVar2 = FUN_0ca4ef40(6,0,0x2cc7c3d0,0x2cc452d0,0x2cdd6740);
  }
  return iVar2;
}


