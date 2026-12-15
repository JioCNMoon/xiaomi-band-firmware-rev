// FUN_0c6334ec @ 0xc6334ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c88e5d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639210: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c639224: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63742e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6374a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637466: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637c3e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c638240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c635fec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63609a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63433e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63436a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63609e) */
/* WARNING: Removing unreachable block (ram,0x0c635ff0) */
/* WARNING: Removing unreachable block (ram,0x0c635ff6) */
/* WARNING: Removing unreachable block (ram,0x0c63601a) */
/* WARNING: Removing unreachable block (ram,0x0c638244) */
/* WARNING: Removing unreachable block (ram,0x0c637c42) */
/* WARNING: Removing unreachable block (ram,0x0c637c4e) */
/* WARNING: Removing unreachable block (ram,0x0c637d66) */
/* WARNING: Removing unreachable block (ram,0x0c63746a) */
/* WARNING: Removing unreachable block (ram,0x0c6374a4) */
/* WARNING: Removing unreachable block (ram,0x0c6374b8) */
/* WARNING: Removing unreachable block (ram,0x0c63749a) */
/* WARNING: Removing unreachable block (ram,0x0c6374c0) */
/* WARNING: Removing unreachable block (ram,0x0c637432) */
/* WARNING: Removing unreachable block (ram,0x0c637456) */
/* WARNING: Removing unreachable block (ram,0x0c639214) */
/* WARNING: Removing unreachable block (ram,0x0c88e5d6) */
/* WARNING: Removing unreachable block (ram,0x0c63436e) */
/* WARNING: Removing unreachable block (ram,0x0c6374a0) */
/* WARNING: Removing unreachable block (ram,0x0c637424) */
/* WARNING: Removing unreachable block (ram,0x0c63742e) */
/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c6334ec(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 unaff_r5;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 auStack_1c0 [328];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  
  if (iRam20106730 == 0) {
    return;
  }
  if (*(char *)(iRam20106730 + 0x14) == '\0') {
    return;
  }
  puVar4 = (undefined4 *)func_0x0c595db0(param_2);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  puVar11 = (uint *)puVar4[1];
  switch(*puVar4) {
  case 0:
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc7da0);
    iVar7 = FUN_0c6336e0();
    if (iVar7 != 0) {
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x530000);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xf);
      FUN_0c8a9274(auStack_1c0,0xf);
      FUN_0c8a91dc(auStack_1c0,0xc62f5c1);
      FUN_0c8a91ec(auStack_1c0,0xc62f591);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a9314(auStack_1c0);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc4f1d4,0x2cc4e0d8,0x2cdc7da0);
    return;
  case 1:
    func_0x0c5976a0(&UNK_0c6336a5,0);
    (*(code *)0x1c05f925)(&UNK_0c6336a5,0);
    return;
  case 2:
    if (puVar11 != (uint *)0x0) {
      uVar10 = puVar11[1];
      uVar3 = *puVar11;
      if (uVar3 < 3) {
        uStack_20 = 0x2cdc8828;
        FUN_0ca4ef40(6,0,0x2cc508b8,0x2cc4e0d8);
        iVar7 = *(int *)(uVar3 * 0x24 + 0x200d9ac0);
        if (iVar7 != 0) {
          if ((char)uVar10 == '\0') {
            uVar10 = 0;
          }
          else {
            uVar10 = 1;
          }
code_r0x0c5f7a48:
          if (*(int *)(iVar7 + 0x54) != 0) {
            uVar3 = func_0x0c5965c0();
            if (uVar10 == 0) {
              func_0x0c596678(*(undefined4 *)(iVar7 + 0x54),2);
              func_0x0c595f40(*(undefined4 *)(iVar7 + 0x54),1);
              bVar2 = *(byte *)(iVar7 + 0x60);
            }
            else {
              func_0x0c596678(*(undefined4 *)(iVar7 + 0x54),3);
              bVar2 = *(byte *)(iVar7 + 0x60);
            }
            if (((bVar2 == 5) || (bVar2 - 1 < 2)) && (uVar10 != (uVar3 & 1))) {
              iVar7 = *(int *)(iVar7 + 0x54);
SUB_0c596a48:
              (*(code *)0x2c6af1)(iVar7,0x21,0);
              return;
            }
          }
          return;
        }
      }
      else {
        uStack_20 = 0x2cdc8828;
        FUN_0ca4ef40(3,0,0x2cc5089c,0x2cc4e0d8);
      }
      return;
    }
    break;
  case 3:
    if (puVar11 != (uint *)0x0) {
      uVar10 = *puVar11;
      uStack_20 = 0x2cdc8560;
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
      iVar7 = FUN_0c633804();
      if ((char)uVar10 == '\0') {
        if (iVar7 == 0) {
          return;
        }
      }
      else {
        if (iVar7 == 0) {
          return;
        }
        if ((*(code **)(iVar7 + 0x9c) != (code *)0x0) &&
           (puVar4 = (undefined4 *)(**(code **)(iVar7 + 0x9c))(iVar7,0,0),
           puVar4 != (undefined4 *)0x0)) {
          func_0x0c596428(*puVar4);
SUB_0c596d30:
          (*(code *)0x1c065685)(puVar4);
          return;
        }
        (**(code **)(iVar7 + 0x44))(iVar7,1);
        FUN_0c634108();
      }
                    /* WARNING: Could not recover jumptable at 0x0c63435c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar7 + 0x38))(iVar7,(char)uVar10);
      return;
    }
    break;
  case 4:
    if (puVar11 != (uint *)0x0) {
      uVar10 = *puVar11;
      FUN_0ca4ef40(6,0,0x2cc506a0,0x2cc4e0d8);
      FUN_0c6336e0();
      uRam20106744 = 1;
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x53000a);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xf);
      FUN_0c8a9274(auStack_1c0,0xf);
      FUN_0c8a91dc(auStack_1c0,&UNK_0c634f91);
      FUN_0c8a91ec(auStack_1c0,&UNK_0c6350e9);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a992c(auStack_1c0,uVar10);
      FUN_0c8a9314(auStack_1c0);
      return;
    }
    break;
  case 5:
    if (puVar11 != (uint *)0x0) {
      cVar1 = (char)*puVar11;
      iVar7 = *(int *)(iRam20106730 + 0xc);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x30);
code_r0x0c6335d2:
                    /* WARNING: Could not recover jumptable at 0x0c6335d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar7,cVar1);
      return;
    }
    break;
  case 8:
    if (puVar11 != (uint *)0x0) {
      cVar1 = (char)*puVar11;
      iVar7 = *(int *)(iRam20106730 + 0xc);
      UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0x34);
      goto code_r0x0c6335d2;
    }
    break;
  case 0xb:
    iVar7 = FUN_0c62ed84();
    if (iVar7 == 0) {
      iStack_30 = 0x2cdc87ec;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      return;
    }
    iVar13 = FUN_0c633804();
    if ((*(char *)(iVar7 + 0x103) == '\0') && (*(char *)(iVar7 + 0x104) == '\0')) {
      if (iVar13 == 0) {
        if (iRam200d9ae4 == 0) {
          return;
        }
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(iVar13 + 0x8c))(iVar13,0,0,0);
        if (puVar4 != (undefined4 *)0x0) {
          func_0x0c596428(*puVar4);
          goto SUB_0c596d30;
        }
        if (iRam200d9ae4 == 0) {
          return;
        }
        if ((*(char *)(iVar7 + 0x103) != '\0') || (*(char *)(iVar7 + 0x104) != '\0'))
        goto code_r0x0c636030;
      }
      iStack_30 = 0x2cdc87ec;
      FUN_0ca4ef40(6,0,0x2cc5093c,0x2cc4e0d8);
      uVar5 = *(undefined4 *)(iRam200d9ae4 + 0x18);
      goto SUB_0c5964b8;
    }
    if (iRam200d9ae4 == 0) {
      return;
    }
code_r0x0c636030:
    iStack_30 = 0x2cdc87ec;
    FUN_0ca4ef40(6,0,0x2cc508f8,0x2cc4e0d8);
    func_0x0c596cf0(*(undefined4 *)(iRam200d9ae4 + 0x18),1);
    func_0x0c596708(iRam200d9ae4,0xff,0);
    iVar13 = iRam200d9ae8;
    uVar5 = FUN_0ca41974(0x2cc50768);
    goto SUB_0c595c20;
  case 0xd:
FUN_0c63780c:
    iVar7 = FUN_0c633804();
    if (iVar7 == 0) {
      iStack_48 = 0x2cdc8c28;
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    }
    else {
      iVar7 = FUN_0c62ed84();
      if (iVar7 == 0) {
        iStack_48 = 0x2cdc8c28;
        FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      }
      else if (((*(char *)(iVar7 + 0x105) != '\0') && (*(int *)(iVar7 + 0x120) != -1)) &&
              ((*(int *)(iVar7 + 0x114) != -1 && (*(int *)(iVar7 + 0x110) != -1)))) {
        iVar7 = FUN_0c6336e0();
        if (iVar7 == 0) {
          func_0x0c596e18(&iStack_3c,0,0x2c);
          uStack_38 = CONCAT22(0x53,(undefined2)uStack_38);
          iStack_30 = 0x55;
          uStack_28 = 0xc871e21;
          (*pcRam200eae98)(&iStack_3c);
          return;
        }
        uVar5 = FUN_0c6336e0();
        if (pbRam201066dc == (byte *)0x0) {
          iStack_30 = 0x2cdc7bb4;
          FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
        }
        else {
          if (*pbRam201066dc != 7) {
            puStack_2c = *(undefined **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4);
            iStack_30 = 0x2cdc7bb4;
            FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
            UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc);
            pbVar12 = pbRam201066dc;
            if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
              (*UNRECOVERED_JUMPTABLE)(uVar5,0);
              pbVar12 = pbRam201066dc;
            }
            do {
              pbRam201066dc = pbVar12;
              if (pbVar12 == (byte *)0x0) {
                iStack_30 = 0x2cdc7bfc;
                FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8);
LAB_0c62f4c0:
                func_0x0c5972e8(uVar5);
                pbVar12 = pbRam201066dc;
                pbVar12[0] = 7;
                pbVar12[1] = 10;
                pbVar12[8] = 0;
                pbVar12[9] = 0;
                pbVar12[10] = 0;
                pbVar12[0xb] = 0;
                puStack_2c = (undefined *)0x2cc4f170;
                uStack_28 = 0;
                iStack_30 = 0x2cdc7bb4;
                FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8);
                    /* WARNING: Could not recover jumptable at 0x0c62f500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))
                          (uVar5,*(undefined4 *)(pbRam201066dc + 8));
                return;
              }
              do {
                if (*(int *)(pbVar12 + 0xc) < 0) {
                  iStack_30 = 0x2cdc7bfc;
                  FUN_0ca4ef40(4,0,0x2cc4f10c,0x2cc4e0d8);
                  goto LAB_0c62f4c0;
                }
                FUN_0c62ec24();
                pbVar12 = pbRam201066dc;
                iVar7 = *(int *)(pbRam201066dc + 0xc);
                *(int *)(pbRam201066dc + 0xc) = iVar7 + -1;
              } while (*(int *)((uint)pbVar12[iVar7 * 8 + 0x10] * 0x10 + 0x2cdc7cdc) == 0);
              puStack_2c = *(undefined **)((uint)pbVar12[iVar7 * 8 + 0x10] * 0x10 + 0x2cdc7cd4);
              iStack_30 = 0x2cdc7bb4;
              FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8);
              (**(code **)((uint)pbVar12[iVar7 * 8 + 0x10] * 0x10 + 0x2cdc7cdc))(uVar5,0);
              pbVar12 = pbRam201066dc;
            } while( true );
          }
          iStack_30 = 0x2cdc7bb4;
          FUN_0ca4ef40(6,0,0x2cc4f150,0x2cc4e0d8);
        }
        return;
      }
    }
    iStack_48 = 0x2cdc8c44;
    FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8);
    return;
  case 0xe:
    iVar7 = FUN_0c633804();
    if (iVar7 == 0) {
      uStack_28 = 0x2cdc8b1c;
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
      return;
    }
    iVar13 = FUN_0c62ed84();
    if (iVar13 == 0) {
      uStack_28 = 0x2cdc8b1c;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      return;
    }
    iVar8 = FUN_0c633804();
    if (iVar8 == 0) {
      uStack_28 = 0x2cdc8c28;
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    }
    else {
      iVar8 = FUN_0c62ed84();
      if (iVar8 == 0) {
        uStack_28 = 0x2cdc8c28;
        FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      }
      else if ((((*(char *)(iVar8 + 0x105) != '\0') && (*(int *)(iVar8 + 0x120) != -1)) &&
               (*(int *)(iVar8 + 0x114) != -1)) && (*(int *)(iVar8 + 0x110) != -1)) {
        uStack_20 = *(undefined4 *)(iVar13 + 0x108);
        puStack_24 = *(undefined **)(iVar13 + 0x118);
        uStack_28 = 0x2cdc8b1c;
        FUN_0ca4ef40(6,0,0x2cc51020,0x2cc4e0d8);
        if (*(int *)(iVar13 + 0x118) != 2) {
          if (*(code **)(iVar7 + 0x7c) == (code *)0x0) {
            return;
          }
          puVar4 = (undefined4 *)(**(code **)(iVar7 + 0x7c))(iVar7,0,0);
          if (puVar4 == (undefined4 *)0x0) {
            return;
          }
          func_0x0c596428(*puVar4);
          goto SUB_0c596d30;
        }
        if (*(int *)(iVar13 + 0x108) == 1) {
          (**(code **)(iVar7 + 0x20))(iVar7);
          FUN_0ca4ef40(6,0,0x2cc50a44,0x2cc4e0d8,0x2cdc895c);
          iVar7 = FUN_0c633804();
          if (iVar7 != 0) {
            (**(code **)(iVar7 + 0x18))(iVar7,0x55);
          }
          func_0x0c596e18(auStack_1c0,0,0x1b0);
          FUN_0c8a99ac(auStack_1c0,0x53000c);
          FUN_0c8a993c(auStack_1c0,2);
          FUN_0c8a9284(auStack_1c0,1);
          FUN_0c8a929c(auStack_1c0,1);
          FUN_0c8a92b4(auStack_1c0,1);
          FUN_0c8a92cc(auStack_1c0,1);
          FUN_0c8a9264(auStack_1c0,0xffffffff);
          FUN_0c8a9274(auStack_1c0,0xf);
          FUN_0c8a9968(auStack_1c0,0x2cc50a6c,0);
          FUN_0c8a91dc(auStack_1c0,&UNK_0c636129);
          FUN_0c8a91ec(auStack_1c0,&UNK_0c636101);
          FUN_0c8a915c(auStack_1c0,&UNK_0c6360f1);
          FUN_0c8a9194(auStack_1c0,1);
          FUN_0c8a9314(auStack_1c0);
          return;
        }
        cRam200d9b80 = '\0';
        goto FUN_0c63780c;
      }
    }
    uStack_28 = 0x2cdc8b1c;
    FUN_0ca4ef40(3,0,0x2cc50f08,0x2cc4e0d8);
    return;
  case 0xf:
    if (puVar11 == (uint *)0x0) {
      return;
    }
    uVar10 = *puVar11;
    iVar7 = FUN_0c62edec();
    if (iVar7 != 7) {
      return;
    }
    if ((char)uVar10 != '\0') {
      if ((char)uVar10 != '\x02') {
        return;
      }
      if (iRam200d9b60 == 0) {
        iRam200d9b60 = func_0x0c596ed8(&UNK_0c637509,3000,0);
        func_0x0c595e68(iRam200d9b60,0);
      }
      else {
        func_0x0c596470(iRam200d9b60);
        func_0x0c596148(iRam200d9b60);
      }
      func_0x0c597040(iRam200d9b60,1);
      uStack_20 = 0x2cdc8db4;
      FUN_0ca4ef40(6,0,0x2cc4fb40,0x2cc4e0d8);
      uRam200d9b64 = 1;
      return;
    }
    FUN_0c897dc0(uRam200d9b30,uRam200d9b34,0);
    FUN_0c895534(uRam200d9b30);
    FUN_0c637b9c(0);
    func_0x0c596cf0(uRam200d9b50,1);
    func_0x0c596cf0(uRam200d9b5c,1);
    func_0x0c596cf0(uRam200d9b58,1);
    uVar5 = uRam200d9b5c;
    goto SUB_0c5964b8;
  case 0x10:
    iVar7 = FUN_0c62ed84();
    if (iVar7 == 0) {
      uStack_68 = 0x2cdc8b9c;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else if (*(int *)(iVar7 + 0x10c) == 1) {
      if (*(int *)(iVar7 + 0x118) == 2) {
        func_0x0c596e18(&iStack_54,0,0x34);
        FUN_0ca4fa14(&uStack_60);
        uVar10 = *(int *)(iVar7 + 0x120) * 0x3c - *(int *)(iVar7 + 0x110);
        bVar15 = CARRY4(uStack_60,uVar10);
        uStack_60 = uStack_60 + uVar10;
        iStack_5c = iStack_5c + ((int)uVar10 >> 0x1f) + (uint)bVar15;
        piVar9 = (int *)FUN_0ca52f6c(&uStack_60);
        uStack_28 = 0xaa;
        iStack_54 = *piVar9;
        iStack_50 = piVar9[1];
        iStack_4c = piVar9[2];
        iStack_48 = piVar9[3];
        iStack_44 = piVar9[4];
        iStack_40 = piVar9[5];
        iStack_3c = piVar9[6];
        uStack_38 = piVar9[7];
        iStack_34 = piVar9[8];
        iStack_30 = piVar9[9];
        puStack_2c = (undefined *)piVar9[10];
        puStack_24 = &UNK_0c637619;
        if (iRam200d9b70 == 5 && iRam200d9b74 == 0) {
          uVar16 = FUN_0c8ed618(&iStack_54);
        }
        else {
          FUN_0c8edbd8(iRam200d9b70,iRam200d9b74);
          uVar16 = FUN_0c8ed618(&iStack_54);
        }
        iRam200d9b74 = (int)((ulonglong)uVar16 >> 0x20);
        iRam200d9b70 = (int)uVar16;
        return;
      }
      uStack_68 = 0x2cdc8b9c;
      FUN_0ca4ef40(4,0,0x2cc50f58,0x2cc4e0d8);
    }
    else {
      uStack_68 = 0x2cdc8b9c;
      FUN_0ca4ef40(4,0,0x2cc50f2c,0x2cc4e0d8);
      if (iRam200d9b70 == 5 && iRam200d9b74 == 0) {
        if ((int)uRam200d9b78 != 5 || uRam200d9b78._4_4_ != 0) {
LAB_0c637b22:
          FUN_0c8edbd8();
          uRam200d9b78._0_4_ = 5;
          uRam200d9b78._4_4_ = 0;
          return;
        }
      }
      else {
        FUN_0c8edbd8();
        iRam200d9b70 = 5;
        iRam200d9b74 = 0;
        FUN_0c8a991c(0x53000e);
        if ((int)uRam200d9b78 != 5 || uRam200d9b78._4_4_ != 0) goto LAB_0c637b22;
      }
    }
    return;
  case 0x11:
    goto code_r0x0c637b9c;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
    iVar7 = FUN_0c62edec();
    if (iVar7 != 8) {
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
      return;
    }
    if (iRam20106750 == 0) {
      FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8);
    if (*(char *)(iRam20106750 + 0xe) != '\0') {
      *(undefined1 *)(iRam20106750 + 0xc) = 1;
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
    iVar7 = FUN_0c62edec();
    if (iVar7 == 8) {
      FUN_0c638b64();
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
    }
code_r0x0c637b9c:
    uStack_20 = unaff_r5;
    iVar7 = FUN_0c633804();
    if (iVar7 == 0) {
      uStack_78 = 0x2cdc8b54;
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
      return;
    }
    iVar7 = FUN_0c62ed84();
    if (iVar7 == 0) {
      uStack_78 = 0x2cdc8b54;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      return;
    }
    uStack_6c = *(undefined4 *)(iVar7 + 0x120);
    uStack_70 = *(undefined4 *)(iVar7 + 0x118);
    uStack_74 = 1;
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(6,0,0x2cc50f74,0x2cc4e0d8);
    uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78);
    if ((*(int *)(iVar7 + 0x118) == 2) &&
       (uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78), *(int *)(iVar7 + 0x120) != 0)
       ) {
      FUN_0ca4fa14(&uStack_68);
      uVar10 = *(int *)(iVar7 + 0x120) * 0x3c;
      bVar15 = CARRY4(uStack_68,uVar10);
      uStack_68 = uStack_68 + uVar10;
      iStack_64 = (*(int *)(iVar7 + 0x120) * 0x3c >> 0x1f) + iStack_64 + (uint)bVar15;
      piVar9 = (int *)FUN_0ca52f6c(&uStack_68);
      func_0x0c596e18(&iStack_5c,0,0x34);
      iStack_30 = 0x55;
      iStack_5c = *piVar9;
      iStack_58 = piVar9[1];
      iStack_54 = piVar9[2];
      iStack_50 = piVar9[3];
      iStack_4c = piVar9[4];
      iStack_48 = piVar9[5];
      iStack_44 = piVar9[6];
      iStack_40 = piVar9[7];
      iStack_3c = piVar9[8];
      uStack_38 = piVar9[9];
      iStack_34 = piVar9[10];
      puStack_2c = &UNK_0c637619;
      if ((int)uRam200d9b78 != 5 || uRam200d9b78._4_4_ != 0) {
        FUN_0c8edbd8((int)uRam200d9b78,uRam200d9b78._4_4_);
      }
      uRam200d9b78 = FUN_0c8ed618(&iStack_5c);
      FUN_0c637a40();
    }
    iVar13 = FUN_0c62edec();
    if (iVar13 != 7) {
      uStack_78 = 0x2cdc8b54;
      FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8);
      return;
    }
    if (*(int *)(iVar7 + 0x120) < 0) {
      if (cRam200d9b80 != '\0') {
        cRam200d9b80 = '\0';
      }
      if (*(int *)(iVar7 + 0x120) + 1U < 2) {
        if (*(int *)(iVar7 + 0x11c) != 1) {
          uStack_20 = 0x2cdc8b34;
          FUN_0ca4ef40(6,0,0x2cc50dcc,0x2cc4e0d8);
          func_0x0c596cf0(uRam200d9b48,1);
          func_0x0c596cf0(uRam200d9b4c,1);
          func_0x0c596cf0(uRam200d9b40,1);
          func_0x0c596cf0(uRam200d9b44,1);
          uVar5 = uRam200d9b48;
SUB_0c5964b8:
          (*(code *)0x1c029345)(uVar5,1);
          return;
        }
        *(undefined4 *)(iVar7 + 0x11c) = 0;
        FUN_0c6373e4(3);
        cRam200d9b80 = '\x01';
        FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
        iVar7 = FUN_0c8a9a38(0x53000e);
        if (iVar7 == 0) {
          FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8,0x2cdc8ab8);
          func_0x0c596e18(auStack_1c0,0,0x1b0);
          FUN_0c8a99ac(auStack_1c0,0x53000e);
          FUN_0c8a993c(auStack_1c0,2);
          FUN_0c8a9284(auStack_1c0,1);
          FUN_0c8a929c(auStack_1c0,1);
          FUN_0c8a92b4(auStack_1c0,1);
          FUN_0c8a92cc(auStack_1c0,1);
          FUN_0c8a9264(auStack_1c0,0xffffffff);
          FUN_0c8a9274(auStack_1c0,0x3d);
          FUN_0c8a9968(auStack_1c0,0x2cc50c68,1);
          FUN_0c8a91dc(auStack_1c0,&UNK_0c636819);
          FUN_0c8a91ec(auStack_1c0,&UNK_0c636af5);
          FUN_0c8a915c(auStack_1c0,&UNK_0c636aa1);
          FUN_0c8a9194(auStack_1c0,1);
          FUN_0c8a9314(auStack_1c0);
          uVar16 = uRam200d9b78;
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
          FUN_0c8a982c(iVar7);
          uVar16 = uRam200d9b78;
          if (iRam20106748 != 0) {
            FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
            iVar13 = iRam20106748;
            uVar5 = FUN_0ca41974(0x2cc50b00);
SUB_0c595c20:
            (*(code *)0x1c075625)(iVar13,uVar5);
            return;
          }
        }
        uRam200d9b78._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
        uRam200d9b78._0_4_ = (int)uVar16;
        return;
      }
      FUN_0c6373e4(2);
      uVar5 = uRam200d9b50;
      uVar14 = *(undefined4 *)(iRam200d9b54 + 0x34);
      uVar6 = FUN_0ca41974(0x2cc50fbc);
      uVar14 = func_0x0c5971a8(uVar14);
    }
    else {
      func_0x0c5971e8(uRam200d9b3c);
      uVar6 = 0x2cc8e008;
      uVar14 = *(undefined4 *)(iVar7 + 0x120);
      uVar5 = uRam200d9b40;
    }
    (*(code *)0x1c0756b1)(uVar5,uVar6,uVar14);
    return;
  case 0x13:
    uStack_20 = 0x2cdc8ee0;
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
    iVar7 = FUN_0c62edec();
    if (iVar7 != 8) {
      uStack_20 = 0x2cdc8ee0;
      FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
      return;
    }
    iVar7 = FUN_0c62ed84();
    if (iVar7 == 0) {
      uStack_20 = 0x2cdc8ee0;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      return;
    }
    iVar13 = FUN_0c5f77ac(uRam200d9bd0);
    FUN_0c5f78a4(uRam200d9bd0);
    uVar5 = uRam200d9bdc;
    if (*(int *)(iVar7 + 0x130) == 0) {
      if (iRam20106750 == 0) {
        uStack_20 = 0x2cdc8fcc;
        FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8);
        return;
      }
      uStack_20 = 0x2cdc8fcc;
      FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8);
      if (*(char *)(iRam20106750 + 0xe) != '\0') {
        *(undefined1 *)(iRam20106750 + 0xd) = 1;
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
      iVar7 = FUN_0c62edec();
      if (iVar7 == 8) {
        iVar7 = FUN_0c62ed84();
        if (iVar7 != 0) {
          FUN_0ca4ef40(6,0,0x2cc5117c,0x2cc4e0d8);
          uVar10 = *(uint *)(iVar7 + 0x124);
          iVar7 = iRam200d9bac;
          if (uVar10 != 1) {
            uVar10 = 0;
          }
          goto code_r0x0c5f7a48;
        }
        FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
      }
      return;
    }
    goto SUB_0c595c20;
  case 0x14:
    if (iRam2010674c == 0) {
      uStack_20 = 0x2cdc8e38;
      FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8);
      return;
    }
    iVar7 = FUN_0c62edec();
    if (iVar7 != 9) {
      uStack_20 = 0x2cdc8e38;
      FUN_0ca4ef40(4,0,0x2cc51110,0x2cc4e0d8);
      return;
    }
    iVar7 = FUN_0c62ed84();
    if (iVar7 == 0) {
      uStack_20 = 0x2cdc8e38;
      FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    }
    else if (0 < *(int *)(iVar7 + 0x128)) {
      iVar13 = 0;
      do {
        if (*(int *)(iVar7 + 0x130) == 0) {
          return;
        }
        iVar8 = func_0x0c597140(*(int *)(iVar7 + 0x130),
                                *(undefined4 *)(*(int *)(iVar7 + 300) + iVar13 * 4));
        if (iVar8 == 0) {
          iVar7 = *(int *)(*(int *)(iRam2010674c + 8) + iVar13 * 4);
          uStack_20 = 0x2cdc8e38;
          FUN_0ca4ef40(6,0,0x2cc51134,0x2cc4e0d8);
          if (iVar7 == 0) {
            return;
          }
          iVar7 = FUN_0c5f7a38(iVar7);
          piVar9 = (int *)func_0x0c597308(*(undefined4 *)(iVar7 + 100));
          if (piVar9 == (int *)0x0) {
            return;
          }
          iVar13 = *piVar9;
          if (iVar13 != iVar7) {
            func_0x0c595f40(iVar13,1);
          }
          else {
            func_0x0c595f40(iVar7,0);
          }
          func_0x0c596678(*piVar9,iVar13 == iVar7);
          iVar7 = *piVar9;
          goto SUB_0c596a48;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(iVar7 + 0x128));
    }
    return;
  }
  return;
}


