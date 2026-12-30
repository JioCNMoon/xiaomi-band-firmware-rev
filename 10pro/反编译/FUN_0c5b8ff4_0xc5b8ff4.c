// FUN_0c5b8ff4 @ 0xc5b8ff4  (thumb)

/* WARNING: Instruction at (ram,0x0c679080) overlaps instruction at (ram,0x0c67907e)
    */

void FUN_0c5b8ff4(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar11;
  undefined4 *puVar12;
  undefined2 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  int *piVar13;
  int unaff_r11;
  int iVar14;
  bool bVar15;
  undefined4 in_cr2;
  undefined4 in_cr11;
  undefined8 uVar16;
  
  uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x44d);
  bVar15 = uVar7 == 4;
  puVar6 = (undefined2 *)0xc5b9004;
  switch(uVar7) {
  case 0:
    coprocessor_function2(0xd,3,2,in_cr2,in_cr11,in_cr11);
    do {
      if (bVar15) {
FUN_0c679086:
        unaff_r8 = unaff_r8 + 1;
        unaff_r11 = unaff_r11 + 0x4b;
        if ((int)(uint)*(byte *)(unaff_r4 + 3) <= unaff_r8) goto code_r0x0c679094;
code_r0x0c678fc4:
        FUN_0c130d20(6,0x2cc1bcd4,unaff_r6,unaff_r9);
        FUN_0c130d20(6,0x2cc1bd18,unaff_r6,unaff_r9);
        FUN_0c130d20(6,0x2cc1bd58,unaff_r6,unaff_r9);
        FUN_0c130d20(6,0x2cc1bd98,unaff_r6,unaff_r9);
        param_1 = (int *)0x6;
FUN_0c67901e:
        uVar7 = unaff_r9;
        puVar6 = unaff_r6;
        param_2 = 0x2cc1bdd8;
        unaff_r6 = puVar6;
        unaff_r9 = uVar7;
FUN_0c679044:
        FUN_0c130d20(param_1,param_2,puVar6,uVar7);
        FUN_0c130d20(6,0x2cc1be20,unaff_r6,unaff_r9);
        FUN_0c130d20(6,0x2cc1be68,unaff_r6,unaff_r9);
        unaff_r5 = 0xb;
      }
      iVar3 = unaff_r5 + unaff_r11;
      unaff_r5 = unaff_r5 + 0x10;
      FUN_0c674cf8(unaff_r4[4] + iVar3,0x10);
      bVar15 = unaff_r5 == 0x4b;
    } while( true );
  case 3:
    goto FUN_0c67901e;
  case 4:
FUN_0c678d42:
    unaff_r11 = FUN_0c65d384(5,10000,unaff_r7 + 0x40);
    if (unaff_r11 != 0) {
      FUN_0c130d20(6,0x2cc1ba60,0x2cd52aa8,unaff_r11);
      *(undefined4 *)(unaff_r7 + 0xc) = 0x200e0bac;
      goto code_r0x0c678f24;
    }
  case 2:
FUN_0c678d58:
    puVar6 = (undefined2 *)async_complete_screen_state_change(1,2);
    param_2 = 0x200e0bac;
    param_1 = (int *)0x200e0bac;
    uVar7 = 0x200;
  case 1:
FUN_0c678d6a:
    iVar3 = *param_1;
    *puVar6 = (short)uVar7;
    *(undefined4 *)(unaff_r7 + 0xc) = param_2;
    FUN_0c6751c4(iVar3 + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*unaff_r10);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
    unaff_r4[2] = 0x400;
    *unaff_r4 = uVar8;
    bVar2 = *(byte *)(unaff_r7 + 0x52);
    *(undefined2 *)((int)unaff_r4 + 6) = *(undefined2 *)(unaff_r7 + 0x48);
    *(ushort *)(unaff_r4 + 1) = (ushort)bVar2;
    uVar16 = FUN_0c131768();
    bVar2 = *unaff_r10;
    *(int *)(unaff_r7 + 8) = (int)uVar16;
    *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar16 >> 0x20);
    if (bVar2 != 0) {
      *(int *)(unaff_r7 + 0x10) = unaff_r11;
      *(byte **)(unaff_r7 + 0x14) = unaff_r10;
      *(int *)(unaff_r7 + 0x20) = unaff_r11;
code_r0x0c678db8:
      do {
        FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,unaff_r11);
        iVar3 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar3;
        iVar9 = iVar11 + unaff_r11 * 8;
        iVar14 = unaff_r4[4];
        *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar11 + unaff_r11 * 8);
        iVar3 = iVar14 + iVar3;
        piVar13 = *(int **)(iVar9 + 4);
        *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar9 + 1);
        FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
        if (iVar3 == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
          FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
code_r0x0c678f1a:
          FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
          goto code_r0x0c678f24;
        }
        iVar9 = 0;
        func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
        uVar7 = *(uint *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x3b) = 0;
        *(char *)(iVar14 + *(int *)(unaff_r7 + 0x18)) = (char)uVar7;
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
code_r0x0c678f08:
          FUN_0c130d20(6,0x2cc1baf4,0x2cd52a98,uVar7);
          *(undefined1 *)(iVar3 + 1) = 1;
          goto code_r0x0c678f1a;
        }
        iVar11 = *(int *)(unaff_r7 + 0x1c);
        iVar14 = (uVar7 & 0x3f) << 2;
        while( true ) {
          iVar4 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
          if (iVar4 != 0) {
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto code_r0x0c678f1a;
          }
          iVar4 = FUN_0c65f38c();
          if (iVar4 == 1) {
            *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
            *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
            *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            iVar4 = newPayCode(unaff_r7 + 0x30,iVar14,*piVar13,1);
          }
          else {
            iVar4 = FUN_0c65d5b8(iVar14,*piVar13,0x10);
          }
          if (iVar4 == 0) break;
          iVar9 = iVar9 + 1;
          piVar13 = piVar13 + 1;
          if (iVar9 == iVar11) {
            uVar7 = *(uint *)(unaff_r7 + 0x24);
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto code_r0x0c678f08;
          }
        }
        *(undefined1 *)(iVar3 + 1) = 0;
        *(char *)(iVar3 + 2) = (char)iVar9;
        *(undefined1 *)(iVar3 + 3) = 1;
        puVar12 = (undefined4 *)*piVar13;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(iVar3 + 4) = *puVar12;
        uVar1 = *(undefined2 *)(puVar12 + 1);
        *(undefined1 *)(iVar3 + 10) = 1;
        *(undefined2 *)(iVar3 + 8) = uVar1;
        iVar9 = FUN_0c676ae4(iVar3 + 4,uVar8,iVar3 + 0xb);
        if (iVar9 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
          *(undefined1 *)(iVar3 + 10) = 0;
        }
        if (*(char *)(unaff_r11 * 0x4b + unaff_r4[4] + 10) != '\0') {
          bVar2 = **(byte **)(unaff_r7 + 0x14);
          *(char *)(unaff_r4 + 3) = *(char *)(unaff_r4 + 3) + '\x01';
          unaff_r11 = unaff_r11 + 1;
          iVar3 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar3;
          if ((int)(uint)bVar2 <= unaff_r11) break;
          *(int *)(unaff_r7 + 0x10) = iVar3 * 4;
          goto code_r0x0c678db8;
        }
        func_0x0c4c8980(unaff_r4[4] + *(int *)(unaff_r7 + 0x18),0,0x4b);
        unaff_r11 = unaff_r11 + 1;
      } while (unaff_r11 < (int)(uint)**(byte **)(unaff_r7 + 0x14));
      unaff_r10 = *(byte **)(unaff_r7 + 0x14);
    }
    uVar16 = FUN_0c131768();
    uVar5 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar7 = (uint)uVar16;
    bVar15 = *(uint *)(unaff_r7 + 8) <= uVar7;
    uVar10 = *(uint *)(unaff_r7 + 4);
    if (uVar5 <= uVar10 && (uint)bVar15 <= uVar5 - uVar10) {
      FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar5 - uVar10) - (uint)!bVar15);
    }
    uVar8 = FUN_0c67e7f8(uVar7 - *(uint *)(unaff_r7 + 8),
                         (uVar5 - *(int *)(unaff_r7 + 4)) - (uint)(uVar7 < *(uint *)(unaff_r7 + 8)),
                         1000000,0);
    unaff_r4[5] = uVar8;
    FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
code_r0x0c678f24:
    FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
    FUN_0c65da28(0);
    iVar3 = FUN_0c65e2f8(7,0);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,iVar3);
    }
    FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
    FUN_0c130d20(6,0x2cc1bbe8,0x2cd52a84,0x2cd52aa8);
    FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
    FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
    FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
    FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
    if (*(char *)(unaff_r4 + 3) != '\0') {
      unaff_r11 = 0;
      unaff_r8 = 0;
      unaff_r9 = 0x2cd52aa8;
      unaff_r6 = (undefined2 *)0x2cd52a84;
      goto code_r0x0c678fc4;
    }
code_r0x0c679094:
    iVar3 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
    }
    iVar3 = *(int *)(unaff_r10 + 4);
    if (*unaff_r10 != 0) {
      iVar9 = 0;
      do {
        while( true ) {
          iVar11 = iVar3 + iVar9 * 8;
          uVar7 = (uint)*(byte *)(iVar11 + 1);
          iVar14 = 0;
          iVar4 = iVar9 * 8;
          if (uVar7 != 0) {
            do {
              while (*(int *)(*(int *)(iVar11 + 4) + iVar14 * 4) == 0) {
                iVar14 = iVar14 + 1;
                if ((int)uVar7 <= iVar14) {
                  if (*(int *)(iVar11 + 4) != 0) goto code_r0x0c6790f4;
                  goto code_r0x0c6791d2;
                }
              }
              aod_alarm_cb();
              *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar4 + 4) + iVar14 * 4) = 0;
              iVar3 = *(int *)(unaff_r10 + 4);
              iVar14 = iVar14 + 1;
              iVar11 = iVar3 + iVar4;
              uVar7 = (uint)*(byte *)(iVar11 + 1);
            } while (iVar14 < (int)uVar7);
          }
          if (*(int *)(iVar11 + 4) == 0) break;
code_r0x0c6790f4:
          aod_alarm_cb();
          iVar9 = iVar9 + 1;
          *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar4 + 4) = 0;
          iVar3 = *(int *)(unaff_r10 + 4);
          if ((int)(uint)*unaff_r10 <= iVar9) goto code_r0x0c67910e;
        }
code_r0x0c6791d2:
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*unaff_r10);
    }
code_r0x0c67910e:
    if (iVar3 != 0) {
      aod_alarm_cb(iVar3);
    }
    aod_alarm_cb(unaff_r10);
    FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
    return;
  default:
    uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x496);
    puVar6 = (undefined2 *)0xc5b9030;
    switch(uVar7) {
    case 0:
      goto FUN_0c679044;
    case 1:
      goto FUN_0c678d6a;
    case 2:
      goto FUN_0c678d58;
    case 3:
      goto FUN_0c679086;
    case 4:
      goto FUN_0c678d42;
    default:
      FUN_0c130d20(4,0x2cbee2a8,0x2cbe9948,0x2cd3fec8);
      if ((int)unaff_r6 + unaff_r8 == 0x10) {
        if (unaff_r8 == 0x10) {
          FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
          FUN_0c5b6900();
        }
        else {
          FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
          FUN_0c5b6748();
        }
      }
      else {
        FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
        FUN_0c5b6a68();
      }
      aod_alarm_cb();
      FUN_0c67cc48();
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fed8);
      return;
    }
  }
}


