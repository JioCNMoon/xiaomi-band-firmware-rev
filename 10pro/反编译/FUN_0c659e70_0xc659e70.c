// FUN_0c659e70 @ 0xc659e70  (thumb)

undefined4 FUN_0c659e70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int in_r3;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  undefined2 *unaff_r5;
  uint unaff_r6;
  uint uVar7;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar8;
  
  do {
    if (*(char *)(in_r3 + 8) == '\0') {
      FUN_0c130d20(7,0x2cc179e0);
      return 0;
    }
    if (*(char *)(in_r3 + 0x10) == '\x01') {
      if (*(int *)(in_r3 + 0x38) != 0) {
        uVar8 = *(undefined4 *)(in_r3 + 0x1c);
        uVar2 = FUN_0c65a574(*(int *)(in_r3 + 0x38),uVar8,0x104);
        if (uVar2 == 0xffffffff) {
          if (4 < unaff_r6) {
            uRam201275dc = 0x14;
            uRam201275c8 = 0x311;
            puRam201275cc = (undefined4 *)0x201275d4;
            uRam201275d8 = 0x201275dc;
            uRam201275d4 = 0xc719bbd;
            uRam201275d0 = 8;
            FUN_0c6561b0(*(undefined4 *)(*unaff_r4 + 0x4c));
            FUN_0c65605c(*(undefined4 *)(*unaff_r4 + 0x3c),0x201275c8,0);
            FUN_0c65616c(*(undefined4 *)(*unaff_r4 + 0x4c));
            return 0;
          }
          iVar3 = FUN_0c65a944(*(undefined4 *)(*unaff_r4 + 0x38));
          if (iVar3 == 0) {
            unaff_r6 = 0;
          }
          else {
            FUN_0c65a934(*(undefined4 *)(*unaff_r4 + 0x38),1);
            unaff_r6 = unaff_r6 + 1 & 0xff;
            FUN_0c65a904(*(undefined4 *)(*unaff_r4 + 0x38),1);
          }
          FUN_0c65616c(*(undefined4 *)(*unaff_r4 + 0x44));
        }
        else {
          iVar3 = *unaff_r4;
          if ((int)uVar2 < 0x105) {
            uVar5 = (uint)*(ushort *)(iVar3 + 0x20);
            uVar7 = uVar2 & 0xffff;
            if (uVar5 < uVar7) {
              uVar2 = uVar5;
            }
            if (uVar5 < uVar7) {
              uVar7 = uVar5;
            }
            FUN_0c656108(*(undefined4 *)(iVar3 + 0x1c),uVar8,uVar2);
            iVar3 = *unaff_r4;
            *(undefined1 *)(iVar3 + 0x10) = 0;
            pbVar4 = *(byte **)(iVar3 + 0x1c);
            if ((*(char *)(iVar3 + 9) == '\0') && (0x1f < *pbVar4)) {
              iVar6 = FUN_0c656650(*(undefined4 *)(iVar3 + 0xc));
              iVar3 = *unaff_r4;
              if (iVar6 == 0) {
                pbVar4 = *(byte **)(iVar3 + 0x1c);
                *(undefined1 *)(iVar3 + 0xb) = 0;
              }
              else {
                pbVar4 = *(byte **)(iVar3 + 0x1c);
              }
            }
            *unaff_r8 = unaff_r9;
            unaff_r8[1] = unaff_r5;
            uRam201275c8 = 0x311;
            uRam201275d0 = 8;
            cVar1 = *(char *)(iVar3 + 0x51);
            puRam201275cc = unaff_r8;
            *(short *)(iVar3 + 0x20) = (short)uVar7;
            *(byte **)(unaff_r5 + 2) = pbVar4;
            unaff_r5[4] = (short)uVar7;
            *unaff_r5 = 0;
            if ((cVar1 == '\0') && ((*pbVar4 & 0x60) != 0x60)) {
              FUN_0c65634c(*(undefined4 *)(iVar3 + 0x58));
              iVar3 = *unaff_r4;
              *(undefined1 *)(iVar3 + 0x50) = 1;
              FUN_0c6563a4(*(undefined4 *)(iVar3 + 0x58));
              iVar3 = FUN_0c656204(*(undefined4 *)(*unaff_r4 + 0x54),2);
              iVar6 = *unaff_r4;
              if (iVar3 != 0) {
                FUN_0c65634c(*(undefined4 *)(iVar6 + 0x58));
                iVar3 = *unaff_r4;
                *(undefined1 *)(iVar3 + 0x50) = 0;
                FUN_0c6563a4(*(undefined4 *)(iVar3 + 0x58));
                iVar6 = *unaff_r4;
              }
              pbVar4 = *(byte **)(iVar6 + 0x1c);
              uVar7 = (uint)*(ushort *)(iVar6 + 0x20);
            }
            FUN_0c65ac50(0x2cc178d4,pbVar4,uVar7);
            FUN_0c6561b0(*(undefined4 *)(*unaff_r4 + 0x4c));
            FUN_0c65605c(*(undefined4 *)(*unaff_r4 + 0x3c),0x201275c8,0);
            FUN_0c65616c(*(undefined4 *)(*unaff_r4 + 0x4c));
          }
          else {
            FUN_0c65616c(*(undefined4 *)(iVar3 + 0x44));
          }
          unaff_r6 = 0;
        }
      }
    }
    else {
      FUN_0c6563f8(10);
    }
    FUN_0c6561b0(*(undefined4 *)(*unaff_r4 + 0x44));
    in_r3 = *unaff_r4;
  } while( true );
}


