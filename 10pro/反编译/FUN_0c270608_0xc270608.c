// FUN_0c270608 @ 0xc270608  (thumb)

/* WARNING: Instruction at (ram,0x0c330654) overlaps instruction at (ram,0x0c330652)
    */

uint FUN_0c270608(byte *param_1,int param_2,int *param_3,undefined4 param_4,byte param_5,
                 byte param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  byte unaff_r7;
  byte unaff_r8;
  byte *pbVar20;
  byte unaff_r9;
  byte *pbVar21;
  byte unaff_r10;
  byte *pbVar22;
  uint unaff_r11;
  uint in_r12;
  byte in_lr;
  uint uStack_28;
  uint uVar23;
  
  iVar16 = FUN_0c251f44();
  *param_3 = iVar16;
  if (iVar16 == 0) {
    uVar17 = 0x1b;
    iVar16 = 0;
  }
  else {
    pbVar20 = *(byte **)(param_2 + 0x24);
    if (pbVar20 == (byte *)0x0) {
      return 0;
    }
    uVar17 = FUN_0c270010(param_1,*(undefined4 *)(pbVar20 + 8),iVar16);
    if (uVar17 == 0) {
      uVar17 = 0xc2706eb;
      uVar18 = bZK(iVar16);
      if (uVar18 == 0) {
        uVar17 = 0x1b;
        iVar16 = *param_3;
        goto LAB_0c270640;
      }
      pbVar22 = *(byte **)(pbVar20 + 0x14);
      uVar19 = *pbVar20 - 1;
      pbVar21 = param_1;
      uVar23 = unaff_r11;
      switch(uVar19) {
      case 0:
      case 1:
        do {
          param_1 = unaff_r4;
          bVar1 = pbVar22[3];
          bVar2 = (char)uVar19 * '\x1b' ^ (byte)((int)pbVar21 << 1);
          bVar15 = (char)(in_r12 >> 7) * '\x1b' ^ (byte)(in_r12 << 1);
          bVar12 = (char)(uVar17 >> 7) * '\x1b' ^ (byte)(uVar17 << 1);
          bVar3 = ((char)bVar2 >> 7) * -0x1b ^ (byte)((int)(char)bVar2 << 1);
          bVar13 = ((char)bVar1 >> 7) * -0x1b ^ bVar1 << 1;
          bVar10 = ((char)bVar15 >> 7) * -0x1b ^ (byte)((int)(char)bVar15 << 1);
          bVar11 = ((char)bVar12 >> 7) * -0x1b ^ (byte)((int)(char)bVar12 << 1);
          bVar4 = ((char)bVar13 >> 7) * -0x1b ^ (byte)((int)(char)bVar13 << 1);
          bVar9 = (byte)pbVar21 ^ (byte)in_r12;
          bVar14 = (byte)uVar17;
          bVar5 = ((char)bVar10 >> 7) * -0x1b ^ (byte)((int)(char)bVar10 << 1);
          bVar6 = ((char)bVar3 >> 7) * -0x1b ^ (byte)((int)(char)bVar3 << 1);
          bVar7 = ((char)bVar11 >> 7) * -0x1b ^ (byte)((int)(char)bVar11 << 1);
          bVar8 = ((char)bVar4 >> 7) * -0x1b ^ (byte)((int)(char)bVar4 << 1);
          *pbVar22 = bVar8 ^ bVar7 ^ bVar11 ^ bVar15 ^ bVar1 ^ (byte)in_r12 ^ bVar14 ^ bVar5 ^
                     bVar6 ^ bVar2 ^ bVar3;
          pbVar22[3] = bVar7 ^ bVar5 ^ bVar6 ^ bVar10 ^ bVar2 ^ bVar14 ^ bVar9 ^
                       bVar8 ^ bVar4 ^ bVar13;
          pbVar22[1] = bVar8 ^ bVar7 ^ bVar6 ^ bVar4 ^ bVar12 ^ bVar1 ^ (byte)pbVar21 ^ bVar14 ^
                       bVar5 ^ bVar15 ^ bVar10;
          pbVar22[2] = bVar8 ^ bVar6 ^ bVar3 ^ bVar13 ^ bVar1 ^ bVar9 ^ bVar5 ^
                       bVar7 ^ bVar12 ^ bVar11;
          pbVar22 = pbVar22 + 4;
          if (pbVar22 == unaff_r6) {
            in_r12 = unaff_r5 - 0x10;
code_r0x0c33056e:
            bVar3 = *(byte *)(*param_1 + 0x2cd05c7c);
            unaff_r11 = (uint)bVar3;
            param_6 = *(byte *)(param_1[4] + 0x2cd05c7c);
            bVar1 = *(byte *)(param_1[0xd] + 0x2cd05c7c);
            unaff_r9 = *(byte *)(param_1[5] + 0x2cd05c7c);
            param_5 = *(byte *)(param_1[8] + 0x2cd05c7c);
            in_lr = *(byte *)(param_1[0xc] + 0x2cd05c7c);
            unaff_r10 = *(byte *)(param_1[1] + 0x2cd05c7c);
            unaff_r8 = *(byte *)(param_1[9] + 0x2cd05c7c);
            bVar4 = *(byte *)(param_1[10] + 0x2cd05c7c);
            pbVar22 = (byte *)(uint)bVar4;
            unaff_r7 = *(byte *)(param_1[0xe] + 0x2cd05c7c);
            bVar5 = *(byte *)(param_1[2] + 0x2cd05c7c);
            unaff_r5 = (uint)bVar5;
            param_3 = (int *)(uint)*(byte *)(param_1[6] + 0x2cd05c7c);
            uVar19 = (uint)CONCAT12(*(byte *)(param_1[6] + 0x2cd05c7c),CONCAT11(unaff_r8,in_lr));
            bVar6 = *(byte *)(param_1[7] + 0x2cd05c7c);
            pbVar20 = (byte *)(uint)bVar6;
            uVar17 = (uint)*(byte *)(param_1[0xb] + 0x2cd05c7c);
            bVar2 = *(byte *)(param_1[0xf] + 0x2cd05c7c);
            unaff_r4 = (byte *)(uint)bVar2;
            *(uint *)(param_1 + 4) =
                 CONCAT13(*(byte *)(param_1[0xb] + 0x2cd05c7c),
                          CONCAT12(unaff_r7,CONCAT11(unaff_r10,param_6)));
            *(uint *)(param_1 + 8) = CONCAT13(bVar2,CONCAT12(bVar5,CONCAT11(unaff_r9,param_5)));
            uVar18 = (uint)*(byte *)(param_1[3] + 0x2cd05c7c);
            *(uint *)param_1 = CONCAT13(bVar6,CONCAT12(bVar4,CONCAT11(bVar1,bVar3)));
            uVar23 = (uint)bVar1;
code_r0x0c330660:
            *(uint *)(param_1 + 0xc) = uVar19 & 0xffffff | uVar18 << 0x18;
            *param_1 = (byte)unaff_r11 ^ *(byte *)(in_r12 + 0x90);
            param_1[1] = *(byte *)(in_r12 + 0x91) ^ (byte)uVar23;
            param_1[2] = (byte)pbVar22 ^ *(byte *)(in_r12 + 0x92);
            param_1[3] = (byte)pbVar20 ^ *(byte *)(in_r12 + 0x93);
            param_1[4] = *(byte *)(in_r12 + 0x94) ^ param_6;
            param_1[5] = *(byte *)(in_r12 + 0x95) ^ unaff_r10;
            param_1[6] = *(byte *)(in_r12 + 0x96) ^ unaff_r7;
            param_1[7] = (byte)uVar17 ^ *(byte *)(in_r12 + 0x97);
            param_1[8] = *(byte *)(in_r12 + 0x98) ^ param_5;
            param_1[9] = *(byte *)(in_r12 + 0x99) ^ unaff_r9;
            param_1[10] = *(byte *)(in_r12 + 0x9a) ^ (byte)unaff_r5;
            param_1[0xb] = (byte)unaff_r4 ^ *(byte *)(in_r12 + 0x9b);
            param_1[0xc] = *(byte *)(in_r12 + 0x9c) ^ in_lr;
            param_1[0xd] = *(byte *)(in_r12 + 0x9d) ^ unaff_r8;
            param_1[0xe] = (byte)param_3 ^ *(byte *)(in_r12 + 0x9e);
            param_1[0xf] = (byte)uVar18 ^ *(byte *)(in_r12 + 0x9f);
            pbVar22 = param_1;
            unaff_r5 = in_r12;
            if (in_r12 == uStack_28) {
              return uVar23;
            }
          }
          in_r12 = (uint)pbVar22[1];
          uVar19 = (uint)(*pbVar22 >> 7);
          uVar17 = (uint)pbVar22[2];
          pbVar21 = (byte *)(uint)*pbVar22;
          unaff_r4 = param_1;
        } while( true );
      case 2:
      case 3:
        goto code_r0x0c330660;
      case 4:
        goto code_r0x0c33056e;
      case 5:
        goto code_r0x0c330660;
      default:
        if ((((pbVar22 == (byte *)0x0) || (uVar17 = FUN_0c252040(uVar18,pbVar22), uVar17 == 0)) &&
            (uVar17 = FUN_0c2522a4(uVar18,*(undefined4 *)(pbVar20 + 0x18)), uVar17 == 0)) &&
           (((uVar17 = FUN_0c252340(uVar18,*(undefined4 *)(pbVar20 + 0x20),0), uVar17 == 0 &&
             (uVar17 = FUN_0c2522dc(uVar18,*(undefined4 *)(pbVar20 + 0x1c)), uVar17 == 0)) &&
            (uVar17 = FUN_0c252008(uVar18,*(undefined4 *)(pbVar20 + 0x10)), uVar17 == 0)))) {
          return 0;
        }
      }
    }
    iVar16 = *param_3;
  }
LAB_0c270640:
  FUN_0c251e8c(iVar16);
  *param_3 = 0;
  return uVar17;
}


