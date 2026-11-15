//  @ 0xc124ea4  (thumb)

/* WARNING: Instruction at (ram,0x0c1a4fba) overlaps instruction at (ram,0x0c1a4fb8)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c124ea4(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  undefined8 *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  undefined4 in_lr;
  bool bVar9;
  float fVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_8 = CONCAT44(param_4,param_3);
  uStack_10 = CONCAT44(param_2,in_lr);
  uVar7 = param_2 & 0xffff;
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar1 = 1;
  }
  else if (*(char *)((int)param_1 + 0xe6) == '\0') {
    iVar1 = 0;
    if (uVar7 < 0x2720) {
      if (uVar7 < 0x2712) {
        uVar7 = uVar7 - 6;
        if ((uVar7 & 0xffff) < 0xb) {
          bVar9 = uVar7 == 10;
          puVar4 = &UNK_0c124f40;
          switch(uVar7) {
          case 0:
            do {
              unaff_r6 = unaff_r7;
              func_0x0c1903b4(&uStack_10,puVar4 + 0x10);
              bVar9 = (uStack_18 & 0xff) == 0;
              unaff_r8 = uStack_10._4_4_;
              unaff_r7 = unaff_r6;
code_r0x0c1a4fc4:
              if ((bVar9) || ((uStack_10 & 0xff) == 0)) {
                func_0x0c190382(*(undefined4 *)(unaff_r4 + 0x20));
code_r0x0c1a4fce:
                func_0x0c190382(*(int *)(unaff_r4 + 0x20) + 0x10);
                func_0x0c06b0e8(7);
              }
              else {
                uVar5 = *unaff_r6;
                uVar8 = unaff_r6[1];
                uVar6 = *unaff_r8;
                uVar7 = unaff_r8[1];
                if (uVar8 < uVar7 || uVar7 - uVar8 < (uint)(uVar5 <= uVar6)) {
                  if (uVar8 <= uVar7 && (uint)(uVar6 <= uVar5) <= uVar8 - uVar7) {
                    uVar8 = (uVar7 - uVar8) - (uint)(uVar6 < uVar5);
                    bVar9 = 20000 < uVar6 - uVar5;
                    uVar7 = uVar8 - !bVar9;
                    if (uVar8 != 0 || uVar8 < bVar9) {
                      func_0x0c1903e8(*(undefined4 *)(unaff_r4 + 0x20));
                      goto code_r0x0c1a4f8c;
                    }
                  }
                }
                else if (uVar8 - uVar7 != (uint)(uVar5 < uVar6) ||
                         (uVar8 - uVar7) - (uint)(uVar5 < uVar6) < (uint)(20000 < uVar5 - uVar6)) {
                  func_0x0c1903e8(*(int *)(unaff_r4 + 0x20) + 0x10);
                  goto code_r0x0c1a4f8c;
                }
                *(uint *)(unaff_r5 + 2) = unaff_r6[2];
                *(uint *)((int)unaff_r5 + 0x14) = unaff_r6[3];
                *(uint *)(unaff_r5 + 3) = unaff_r6[4];
                *(uint *)((int)unaff_r5 + 0x1c) = unaff_r8[2];
                *(uint *)(unaff_r5 + 4) = unaff_r8[3];
                *(uint *)((int)unaff_r5 + 0x24) = unaff_r8[4];
                uVar11 = func_0x0c18b546(uVar7);
                *unaff_r5 = uVar11;
                uVar5 = *unaff_r6;
                uVar7 = unaff_r6[1];
                *(int *)(unaff_r5 + 1) = (int)((ulonglong)uVar5 * 1000);
                *(uint *)((int)unaff_r5 + 0xc) =
                     uVar7 * 1000 + (int)((ulonglong)uVar5 * 1000 >> 0x20);
                *(undefined4 *)(unaff_r5 + 6) = 0;
                *(undefined4 *)(unaff_r5 + 5) = 0;
                *(undefined4 *)((int)unaff_r5 + 0x2c) = 0;
                func_0x0c447a78(*(undefined4 *)(*(int *)(unaff_r4 + 0x20) + 0x30));
                func_0x0c1903e8(*(int *)(unaff_r4 + 0x20) + 0x10);
                func_0x0c1903e8(*(undefined4 *)(unaff_r4 + 0x20));
                func_0x0c18c7c4();
                func_0x0c486028(uRam200be6bc);
                func_0x0c486028(uRam200be6b8);
                func_0x0c486028(uRam200be6b4);
                func_0x0c486028(uRam200be6b0);
                func_0x0c486028(unaff_r8[4]);
                func_0x0c486028(unaff_r8[3]);
                func_0x0c486028(unaff_r8[2]);
                func_0x0c486028(unaff_r6[4]);
                uVar11 = func_0x0c486028(unaff_r6[3]);
                uStack_8 = uVar11;
                uVar12 = func_0x0c486028(unaff_r6[2]);
                uStack_10 = uVar12;
                uVar11 = func_0x0c486a24(*unaff_r6,unaff_r6[1],1000,0);
                unaff_r7 = (uint *)((ulonglong)uVar11 >> 0x20);
                uStack_18 = (uint)uVar11;
                func_0x0c19a874();
              }
code_r0x0c1a4f8c:
              iVar2 = func_0x0c1903a4(*(undefined4 *)(unaff_r4 + 0x20));
              bVar9 = iVar2 == 0;
code_r0x0c1a4f94:
              if (!bVar9) {
                return iVar2;
              }
              iVar1 = *(int *)(unaff_r4 + 0x20) + 0x10;
code_r0x0c1a4f9a:
              iVar3 = func_0x0c1903a4(iVar1);
code_r0x0c1a4f9e:
              if (iVar3 != 0) {
                return iVar3;
              }
              puVar4 = *(undefined **)(unaff_r4 + 0x20);
code_r0x0c1a4fa6:
              func_0x0c1903b4(&uStack_18,puVar4);
              puVar4 = *(undefined **)(unaff_r4 + 0x20);
            } while( true );
          case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 2:
            goto code_r0x0c1a4f9a;
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
            goto code_r0x0c1a4ee8;
          case 7:
            goto code_r0x0c1a4fc4;
          case 10:
            goto code_r0x0c1a4fce;
          }
        }
      }
      else {
        uVar7 = uVar7 - 0x2712;
        bVar9 = uVar7 == 0xd;
        puVar4 = &UNK_0c124efc;
        iVar3 = 0;
        iVar2 = 0;
        switch(uVar7) {
        case 0:
          goto code_r0x0c1a4f94;
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xb:
        case 0xc:
code_r0x0c1a4ee8:
          uStack_10._4_4_ = (uint *)param_2;
          uStack_8._0_4_ = param_3;
          uStack_8._4_4_ = param_4;
          if (uVar7 == 0) {
            *(undefined1 *)(unaff_r4 + 0x15) = 1;
            func_0x0c486028(*(undefined4 *)(unaff_r5 + 0xf));
            iVar1 = func_0x0c06b0e8(6,0x2c677eec,0x2c6768cd);
          }
          else {
            fVar10 = (*(float *)(unaff_r5 + 0xf) - *(float *)(unaff_r4 + 0x10)) +
                     *(float *)(unaff_r4 + 0x18);
            *(undefined4 *)(unaff_r4 + 0x10) = 0;
            *(float *)(unaff_r4 + 0x18) = fVar10;
            uStack_18 = func_0x0c486028(fVar10);
            func_0x0c486028(*(undefined4 *)(unaff_r5 + 0xf));
            iVar1 = func_0x0c06b0e8(6,0x2c677efd,0x2c6768cd);
          }
          return iVar1;
        case 3:
          goto code_r0x0c1a4fa6;
        case 9:
        case 10:
          goto code_r0x0c1a4f9a;
        case 0xd:
          goto code_r0x0c1a4f9e;
        }
      }
    }
    else {
      if (uVar7 == 0x4e21) {
        param_1[0xd] = param_3;
        return 0;
      }
      if (uVar7 == 0x4e24) {
        param_1[0x2f] = param_3;
        return 0;
      }
    }
    iVar1 = 6;
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}


