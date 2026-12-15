// FUN_0c714ef0 @ 0xc714ef0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c714ddc) */
/* WARNING: Removing unreachable block (ram,0x0c714dde) */

int FUN_0c714ef0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined4 uVar8;
  
  iVar1 = param_2;
  iVar3 = FUN_0ca4ef40(6,0,0x2cc7c398,0x2cc452d0,0x2cdd67e8,param_2);
  if (param_2 == 2) {
    puVar5 = *(undefined4 **)(param_1 + 4);
    FUN_0ca4ef40(6,0,0x2cc7c3b0,0x2cc452d0,0x2cdd67e8,puVar5[1]);
    iVar1 = (**(code **)(iRam200eb21c + 0xc))(puVar5[1]);
    if ((iVar1 == 0) || (iVar3 = (**(code **)(iRam200eb21c + 0x3c))(), iVar3 == 0)) {
      iVar1 = FUN_0ca57f88(param_1);
      *puVar5 = 0;
      return iVar1;
    }
  }
  else if (param_2 == 7) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)0x2cdd6880;
      do {
        puVar6 = puVar5 + 1;
        iVar4 = func_0x0c597140(*puVar5,iVar3);
        if (iVar4 == 0) {
          FUN_0ca4ef40(6,0,0x2cc7c3ec,0x2cc452d0,0x2cdd67e8,iVar1);
          if (iRam2010a44c == 0) {
            iVar1 = FUN_0ca4ef40(6,0,0x2cc7c2d0,0x2cc452d0,0x2cdd6768);
          }
          else {
            if (*(char *)(iRam2010a44c + 0x1e) == '\0') {
              iVar1 = FUN_0ca4ef40(6,0,0x2cc7c2e8,0x2cc452d0,0x2cdd6768);
              return iVar1;
            }
            uVar8 = 0x2cbfa924;
            bRam2010a448 = 0;
            FUN_0ca4ef40(6,0,0x2cc7c314,0x2cc452d0,0x2cdd6768,0x2cbfa924,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,in_lr);
            if (*(char *)(iRam2010a44c + 0x3b) == '\x06') {
              uVar7 = (uint)bRam2010a448;
              uRam2010a440 = 2;
              if (uVar7 == 0) {
                FUN_0ca4ef40(6,0,0x2cc7c370,0x2cc452d0,0x2cdd6768,uVar8,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8);
                uRam2010a444 = uVar7;
                if (*(int *)(iRam2010a44c + 0x40) != 0) {
                  FUN_0c280bc0(*(int *)(iRam2010a44c + 0x40),0xc7143d1,60000,0,0,0);
                }
              }
              else {
                FUN_0ca4ef40(6,0,0x2cc7c348,0x2cc452d0,0x2cdd6768,uVar8,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8);
                if (*(int *)(iRam2010a44c + 0x40) != 0) {
                  FUN_0c280a18();
                }
                uRam2010a444 = 1;
              }
              iVar1 = FUN_0ca2a76c(uRam200de530,0x2010a440,uRam2cde9884,0x200de530,unaff_r7,in_lr);
              if (iVar1 < 0) {
                piVar2 = (int *)FUN_0ca40254();
                return -*piVar2;
              }
              return iVar1;
            }
            iVar1 = FUN_0ca4ef40(6,0,0x2cc7c328,0x2cc452d0,0x2cdd6768,uVar8,unaff_r4,unaff_r5,
                                 unaff_r6,unaff_r7,unaff_r8);
          }
          return iVar1;
        }
        puVar5 = puVar6;
      } while (puVar6 != (undefined4 *)0x2cdd6894);
    }
    iVar3 = FUN_0ca4ef40(6,0,0x2cc7c3d0,0x2cc452d0,0x2cdd6740,iVar1);
  }
  return iVar3;
}


