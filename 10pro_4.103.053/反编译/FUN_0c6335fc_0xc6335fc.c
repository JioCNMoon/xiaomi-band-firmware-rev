// FUN_0c6335fc @ 0xc6335fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c638240: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c638244) */

void FUN_0c6335fc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar12;
  
  uVar8 = *unaff_r7;
  uVar10 = unaff_r7[1];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar10;
  puVar5 = unaff_r7 + -1;
  *puVar5 = uVar8;
  iVar2 = FUN_0c633804();
  if (iVar2 == 0) {
    unaff_r7[-6] = 0x2cdc8b1c;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    return;
  }
  iVar3 = FUN_0c62ed84();
  if (iVar3 == 0) {
    unaff_r7[-6] = 0x2cdc8b1c;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  iVar4 = FUN_0c633804();
  if (iVar4 == 0) {
    unaff_r7[-6] = 0x2cdc8c28;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
  }
  else {
    iVar4 = FUN_0c62ed84();
    if (iVar4 == 0) {
      unaff_r7[-6] = 0x2cdc8c28;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else if ((((*(char *)(iVar4 + 0x105) != '\0') && (*(int *)(iVar4 + 0x120) != -1)) &&
             (*(int *)(iVar4 + 0x114) != -1)) && (*(int *)(iVar4 + 0x110) != -1)) {
      unaff_r7[-4] = *(undefined4 *)(iVar3 + 0x108);
      uVar8 = *(undefined4 *)(iVar3 + 0x118);
      unaff_r7[-6] = 0x2cdc8b1c;
      unaff_r7[-5] = uVar8;
      FUN_0ca4ef40(6,0,0x2cc51020,0x2cc4e0d8);
      if (*(int *)(iVar3 + 0x118) != 2) {
        if (*(code **)(iVar2 + 0x7c) == (code *)0x0) {
          return;
        }
        puVar5 = (undefined4 *)(**(code **)(iVar2 + 0x7c))(iVar2,0,0);
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        func_0x0c596428(*puVar5);
        (*(code *)0x1c065685)(puVar5);
        return;
      }
      if (*(int *)(iVar3 + 0x108) == 1) {
        (**(code **)(iVar2 + 0x20))(iVar2);
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[2] = unaff_r7[2];
        unaff_r7[1] = *puVar5;
        puVar5 = unaff_r7 + -0x6c;
        unaff_r7[-0x6e] = 0x2cdc895c;
        FUN_0ca4ef40(6,0,0x2cc50a44,0x2cc4e0d8);
        iVar2 = FUN_0c633804();
        if (iVar2 != 0) {
          (**(code **)(iVar2 + 0x18))(iVar2,0x55);
        }
        func_0x0c596e18(puVar5,0,0x1b0);
        FUN_0c8a99ac(puVar5,0x53000c);
        FUN_0c8a993c(puVar5,2);
        FUN_0c8a9284(puVar5,1);
        FUN_0c8a929c(puVar5,1);
        FUN_0c8a92b4(puVar5,1);
        FUN_0c8a92cc(puVar5,1);
        FUN_0c8a9264(puVar5,0xffffffff);
        FUN_0c8a9274(puVar5,0xf);
        FUN_0c8a9968(puVar5,0x2cc50a6c,0);
        FUN_0c8a91dc(puVar5,&UNK_0c636129);
        FUN_0c8a91ec(puVar5,&UNK_0c636101);
        FUN_0c8a915c(puVar5,&UNK_0c6360f1);
        FUN_0c8a9194(puVar5,1);
        FUN_0c8a9314(puVar5);
        return;
      }
      uRam200d9b80 = 0;
      uVar8 = *unaff_r7;
      uVar10 = unaff_r7[1];
      unaff_r7[3] = unaff_r7[3];
      unaff_r7[2] = unaff_r7[2];
      puVar12 = unaff_r7 + 1;
      *puVar12 = *puVar5;
      iVar2 = FUN_0c633804();
      if (iVar2 == 0) {
        unaff_r7[-0xe] = 0x2cdc8c28;
        FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
      }
      else {
        iVar2 = FUN_0c62ed84();
        if (iVar2 == 0) {
          unaff_r7[-0xe] = 0x2cdc8c28;
          FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
        }
        else if (((*(char *)(iVar2 + 0x105) != '\0') && (*(int *)(iVar2 + 0x120) != -1)) &&
                ((*(int *)(iVar2 + 0x114) != -1 && (*(int *)(iVar2 + 0x110) != -1)))) {
          iVar2 = FUN_0c6336e0();
          if (iVar2 == 0) {
            func_0x0c596e18(unaff_r7 + -0xb,0,0x2c);
            *(undefined2 *)((int)unaff_r7 + -0x26) = 0x53;
            unaff_r7[-8] = 0x55;
            unaff_r7[-6] = 0xc871e21;
            unaff_r7[-3] = 0xc871e51;
            (*pcRam200eae98)(unaff_r7 + -0xb);
            return;
          }
          uVar1 = FUN_0c6336e0();
          uVar9 = *puVar12;
          uVar11 = unaff_r7[2];
          unaff_r7[3] = unaff_r7[3];
          unaff_r7[2] = unaff_r9;
          *puVar12 = unaff_r8;
          *unaff_r7 = uVar11;
          *puVar5 = uVar10;
          unaff_r7[-2] = uVar8;
          unaff_r7[-3] = uVar9;
          if (pbRam201066dc == (byte *)0x0) {
            unaff_r7[-8] = 0x2cdc7bb4;
            FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
          }
          else {
            if (*pbRam201066dc != 7) {
              uVar8 = *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
              unaff_r7[-8] = 0x2cdc7bb4;
              unaff_r7[-7] = uVar8;
              FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
              pcVar6 = *(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc);
              pbVar7 = pbRam201066dc;
              if (pcVar6 != (code *)0x0) {
                (*pcVar6)(uVar1,0);
                pbVar7 = pbRam201066dc;
              }
              do {
                pbRam201066dc = pbVar7;
                if (pbVar7 == (byte *)0x0) {
                  unaff_r7[-8] = 0x2cdc7bfc;
                  FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
LAB_0c62f4c0:
                  func_0x0c5972e8(uVar1);
                  pbVar7 = pbRam201066dc;
                  pbVar7[0] = 7;
                  pbVar7[1] = 10;
                  pbVar7[8] = 0;
                  pbVar7[9] = 0;
                  pbVar7[10] = 0;
                  pbVar7[0xb] = 0;
                  unaff_r7[-7] = 0x2cc4f170;
                  unaff_r7[-6] = 0;
                  unaff_r7[-8] = 0x2cdc7bb4;
                  FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8);
                    /* WARNING: Could not recover jumptable at 0x0c62f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                            (uVar1,*(undefined4 *)(pbRam201066dc + 8));
                  return;
                }
                do {
                  if (*(int *)(pbVar7 + 0xc) < 0) {
                    unaff_r7[-8] = 0x2cdc7bfc;
                    FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8);
                    goto LAB_0c62f4c0;
                  }
                  FUN_0c62ec24();
                  pbVar7 = pbRam201066dc;
                  iVar2 = *(int *)(pbRam201066dc + 0xc);
                  *(int *)(pbRam201066dc + 0xc) = iVar2 + -1;
                } while (*(int *)((uint)pbVar7[iVar2 * 8 + 0x10] * 0x10 + 0x2cdc7cdc) == 0);
                uVar8 = *(undefined4 *)((uint)pbVar7[iVar2 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
                unaff_r7[-8] = 0x2cdc7bb4;
                unaff_r7[-7] = uVar8;
                FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
                (**(code **)((uint)pbVar7[iVar2 * 8 + 0x10] * 0x10 + 0x2cdc7cdc))(uVar1,0);
                pbVar7 = pbRam201066dc;
              } while( true );
            }
            unaff_r7[-8] = 0x2cdc7bb4;
            FUN_0ca4ef40(6,0,0x2cc4f150,0x2cc4e0d8);
          }
          return;
        }
      }
      unaff_r7[-0xe] = 0x2cdc8c44;
      FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8);
      return;
    }
  }
  unaff_r7[-6] = 0x2cdc8b1c;
  FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8);
  return;
}


