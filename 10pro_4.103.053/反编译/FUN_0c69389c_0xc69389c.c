// FUN_0c69389c @ 0xc69389c  (thumb)

void FUN_0c69389c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int aiStack_40 [7];
  
  iVar1 = FUN_0c690194();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc63260,0x2cc61a9c,0x2cdce7d4);
    return;
  }
  iVar2 = (**(code **)(iVar1 + 0x24))();
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc632b0,0x2cc61a9c,0x2cdce7c0);
  iVar3 = FUN_0c690194();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc63260,0x2cc61a9c,0x2cdce7c0);
  }
  else {
    iVar3 = (**(code **)(iVar3 + 0x24))();
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc632cc,0x2cc61a9c,0x2cdce7c0);
    }
    else {
      uVar7 = *(uint *)(iVar3 + 0x6c);
      if (uVar7 - 1 < 3) {
        if (uVar7 == *(byte *)(iVar3 + 0x2c)) {
          iVar9 = 0;
        }
        else if (uVar7 == *(byte *)(iVar3 + 0x48)) {
          iVar9 = 1;
        }
        else {
          if (uVar7 != *(byte *)(iVar3 + 100)) {
            FUN_0ca4ef40(3,0,0x2cc632e8,0x2cc61a9c,0x2cdce7c0,uVar7);
            goto LAB_0c693916;
          }
          iVar9 = 2;
        }
        iVar5 = FUN_0ca57fd4(0x6c);
        if (iVar5 != 0) {
          func_0x0c596958(iVar5,iVar3 + 0x68,0x6c);
          FUN_0c8a2c38(uRam201086d0,uRam201086d4,uRam201086d8);
          uVar11 = FUN_0c8a24e8(0x1f,0);
          uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
          FUN_0c8a2504(0x201086d0,uVar6,(int)uVar11,uVar6);
          iVar10 = iVar5 + 0x1c;
          FUN_0c8a2514(0x201086d0,0);
          func_0x0c595e00(iVar10,0,0x1e);
          iVar8 = *(int *)(iVar3 + 0x78);
          if (iVar8 == 1) {
            piVar4 = (int *)FUN_0ca41974(0x2cc63190);
LAB_0c693b10:
            FUN_0ca46938(iVar10,0x1d,0x2cc63328,piVar4);
            FUN_0c8a2524(0x201086d0,iVar10);
          }
          else {
            if (iVar8 == 2) {
              piVar4 = (int *)FUN_0ca41974(0x2cc6319c);
              goto LAB_0c693b10;
            }
            if (2 < iVar8) {
              uVar11 = FUN_0ca41990(0x2cc631c4,0x2cc631b4);
              if ((int)uVar11 == 0) {
                FUN_0ca57f88(iVar5,(int)((ulonglong)uVar11 >> 0x20),0);
                goto LAB_0c693916;
              }
              FUN_0ca46938(aiStack_40,0x14,(int)uVar11,*(undefined4 *)(iVar3 + 0x78));
              piVar4 = aiStack_40;
              goto LAB_0c693b10;
            }
          }
          iVar10 = iVar5 + 0x3a;
          func_0x0c595e00(iVar10,0,0x32);
          iVar8 = *(int *)(iVar3 + 0x6c);
          if (iVar8 == 1) {
            uVar6 = FUN_0ca41974(0x2cc631d4);
            FUN_0c8a2534(0x201086d0,uVar6);
            uVar6 = 0x2cc631ec;
LAB_0c693b3e:
            uVar6 = FUN_0ca41974(uVar6);
            iVar8 = iVar3 + iVar9 * 0x1c;
            FUN_0ca46938(iVar10,0x31,uVar6,*(undefined4 *)(iVar8 + 0x14),
                         *(undefined4 *)(iVar8 + 0x18));
          }
          else {
            if (iVar8 == 2) {
              uVar6 = FUN_0ca41974(0x2cc63204);
              FUN_0c8a2534(0x201086d0,uVar6);
              uVar6 = 0x2cc63218;
              goto LAB_0c693b3e;
            }
            if (iVar8 == 3) {
              uVar6 = FUN_0ca41974(0x2cc6322c);
              FUN_0c8a2534(0x201086d0,uVar6);
              uVar6 = 0x2cc63240;
              goto LAB_0c693b3e;
            }
          }
          iVar3 = iVar3 + iVar9 * 0x1c;
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
          *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
          FUN_0c8a2574(0x201086d0,iVar10);
          FUN_0c8a2594(0x201086d0,0x2cc63334);
          uVar11 = FUN_0ca4fa14(0);
          uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
          FUN_0c8a25a4(0x201086d0,uVar6,(int)uVar11,uVar6);
          FUN_0c8a25b4(0x201086d0,0xc6933dd);
          FUN_0c8a261c(0x201086d0,0xc693449);
          FUN_0c8a262c(0x201086d0,0xc6933d1);
          FUN_0c8a25fc(0x201086d0,iVar5);
          FUN_0c8a2584(0x201086d0,0x2cc63368);
          FUN_0c8a25c4(0x201086d0,1);
          FUN_0c8a2768(0x201086d0);
          iVar3 = (**(code **)(iVar1 + 0x28))();
          goto joined_r0x0c69391c;
        }
        FUN_0ca4ef40(3,0,0x2cc63304,0x2cc61a9c,0x2cdce7c0);
      }
    }
  }
LAB_0c693916:
  iVar3 = (**(code **)(iVar1 + 0x28))();
joined_r0x0c69391c:
  if (iVar3 != 0) {
    FUN_0ca4fa14(aiStack_40);
    piVar4 = (int *)FUN_0ca52f6c(aiStack_40);
    if (piVar4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc63394,0x2cc61a9c,0x2cdce7d4);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x6c);
      if (iVar2 == 1) {
        *(int *)(iVar3 + 0x134) = (aiStack_40[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10
        ;
      }
      else if (iVar2 == 2) {
        *(int *)(iVar3 + 0x138) = (aiStack_40[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10
        ;
      }
      else if (iVar2 == 3) {
        *(int *)(iVar3 + 0x13c) = (aiStack_40[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10
        ;
      }
      (**(code **)(iVar1 + 0x44))(iVar1);
      (**(code **)(iVar1 + 0x30))();
      FUN_0c6937fc();
    }
  }
  return;
}


