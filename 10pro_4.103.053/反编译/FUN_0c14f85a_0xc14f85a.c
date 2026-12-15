// FUN_0c14f85a @ 0xc14f85a  (thumb)

void FUN_0c14f85a(undefined4 param_1,undefined4 param_2,uint3 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  uint *puVar7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar8;
  uint unaff_r10;
  int iVar9;
  uint uVar10;
  uint in_r12;
  byte *in_lr;
  
  do {
    uVar3 = (uint)*(byte *)(unaff_r7 + 0x76);
    puVar7 = unaff_r8;
    uVar8 = unaff_r10;
    while( true ) {
      do {
        unaff_r8 = puVar7 + 1;
        *puVar7 = in_r12 & 0xff | (unaff_r6 & 0xff) << 8 | uVar3 << 0x10 | uVar8 << 0x18;
        unaff_r4 = unaff_r4 + 1;
        param_3 = param_3 + 1;
        if (*(int *)(unaff_r7 + 0x30) == unaff_r4) {
          iVar9 = *(int *)(unaff_r7 + 0x14);
          param_3 = *(uint3 **)(unaff_r7 + 0x18);
          iVar4 = *(int *)(unaff_r7 + 0x1c);
          unaff_r8 = unaff_r9;
          do {
            iVar4 = iVar4 + 1;
            unaff_r8 = (uint *)((int)unaff_r8 + *(int *)(unaff_r7 + 0x28));
            param_3 = (uint3 *)((int)param_3 + *(int *)(unaff_r7 + 0x24));
            iVar9 = iVar9 + *(int *)(unaff_r7 + 0x20);
            if (*(int *)(unaff_r7 + 0x2c) == iVar4) {
              return;
            }
          } while (*(int *)(unaff_r7 + 0x30) < 1);
          unaff_r4 = 0;
          *(uint3 **)(unaff_r7 + 0x18) = param_3;
          *(int *)(unaff_r7 + 0x1c) = iVar4;
          in_lr = (byte *)(iVar9 + -1);
          *(int *)(unaff_r7 + 0x14) = iVar9;
          unaff_r9 = unaff_r8;
        }
        uVar10 = (uint)(byte)*param_3;
        in_lr = in_lr + 1;
        uVar6 = (uint)*(byte *)((int)param_3 + 1);
        uVar3 = (uint)*in_lr *
                (int)(short)(ushort)*(byte *)((int)param_3 + 3) *
                (int)(short)*(undefined4 *)(unaff_r7 + 0x34);
        uVar5 = (uint)*(byte *)((int)param_3 + 2);
        uVar1 = unaff_r9[unaff_r4];
        uVar8 = uVar3 >> 0x10;
        uVar2 = (uint)*param_3 | uVar8 << 0x18;
        *(uint *)(unaff_r7 + 0x74) = uVar1;
        *(uint *)(unaff_r7 + 0x70) = uVar2;
        iVar9 = (int)uVar3 >> 0x10;
        unaff_r10 = uVar1 >> 0x18;
        uVar3 = uVar5;
        unaff_r6 = uVar6;
        puVar7 = unaff_r8;
        in_r12 = uVar10;
      } while (uVar1 < 0x3000000);
      if (iVar9 < 3) break;
      if (unaff_r10 == 0xff) {
        iVar4 = 0xff - iVar9;
        uVar3 = (iVar4 * (uint)*(byte *)(unaff_r7 + 0x76) + iVar9 * uVar5) * 0x10000 >> 0x18;
        unaff_r6 = (iVar4 * (uint)*(byte *)(unaff_r7 + 0x75) + iVar9 * uVar6) * 0x10000 >> 0x18;
        in_r12 = (iVar4 * (uint)*(byte *)(unaff_r7 + 0x74) + iVar9 * uVar10) * 0x10000 >> 0x18;
        uVar8 = unaff_r10;
      }
      else {
        if ((*(byte *)(unaff_r7 + 0x97) != unaff_r10) || (*(byte *)(unaff_r7 + 0x93) != uVar8)) {
          uVar8 = ~((int)((0xff - unaff_r10) * (0xff - iVar9)) >> 8);
          *(char *)(unaff_r7 + 0x9c) = (char)uVar8;
          if (*(char *)(unaff_r7 + 0x9d) == '\0') {
            FUN_0c14d31c();
            FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
            return;
          }
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)(iVar9 * 0xff) / (uVar8 & 0xff));
        }
        if ((*(int *)(unaff_r7 + 0x74) == *(int *)(unaff_r7 + 0x94)) &&
           (uVar2 == *(uint *)(unaff_r7 + 0x90))) {
          in_r12 = (uint)*(byte *)(unaff_r7 + 0x98);
          unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x99);
          uVar3 = (uint)*(byte *)(unaff_r7 + 0x9a);
          uVar8 = (uint)*(byte *)(unaff_r7 + 0x9b);
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x70);
          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x74);
          uVar8 = (uint)*(byte *)(unaff_r7 + 0x9d);
          if ((uVar8 < 0xfd) &&
             (uVar3 = (uint)*(byte *)(unaff_r7 + 0x76), unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x75),
             in_r12 = (uint)*(byte *)(unaff_r7 + 0x74), 2 < uVar8)) {
            iVar9 = 0xff - uVar8;
            uVar3 = (uVar5 * uVar8 + iVar9 * (uint)*(byte *)(unaff_r7 + 0x76)) * 0x10000 >> 0x18;
            unaff_r6 = (uVar8 * uVar6 + iVar9 * (uint)*(byte *)(unaff_r7 + 0x75)) * 0x10000 >> 0x18;
            in_r12 = (uVar8 * uVar10 + iVar9 * (uint)*(byte *)(unaff_r7 + 0x74)) * 0x10000 >> 0x18;
          }
          *(uint *)(unaff_r7 + 0x98) =
               in_r12 | unaff_r6 << 8 | uVar3 << 0x10 | (uint)*(byte *)(unaff_r7 + 0x9c) << 0x18;
          uVar8 = (uint)*(byte *)(unaff_r7 + 0x9c);
        }
      }
    }
    in_r12 = (uint)*(byte *)(unaff_r7 + 0x74);
    unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x75);
  } while( true );
}


