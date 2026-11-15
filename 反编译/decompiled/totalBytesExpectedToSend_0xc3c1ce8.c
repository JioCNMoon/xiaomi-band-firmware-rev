/* totalBytesExpectedToSend @ 0xc3c1ce8 */

void totalBytesExpectedToSend(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  ushort unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar8;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = param_3;
    func_0x0c130d74(6);
    do {
      while( true ) {
        iVar5 = *(int *)(unaff_r4 + 0x58);
        uVar3 = *(int *)(iVar5 + 0x1c4) + 1;
        *(uint *)(iVar5 + 0x1c4) = uVar3;
        puVar8 = (undefined4 *)
                 (*(int *)(iVar5 + 0x1bc) +
                 (uVar3 - *(uint *)(iVar5 + 0x1c0) * (uVar3 / *(uint *)(iVar5 + 0x1c0))) * 0x20);
        if (puVar8 != (undefined4 *)0x0) {
          uVar2 = unaff_r6[1];
          uVar4 = unaff_r6[2];
          uVar6 = unaff_r6[3];
          *puVar8 = *unaff_r6;
          puVar8[1] = uVar2;
          puVar8[2] = uVar4;
          puVar8[3] = uVar6;
          uVar2 = unaff_r6[5];
          uVar4 = unaff_r6[6];
          uVar6 = unaff_r6[7];
          puVar8[4] = unaff_r6[4];
          puVar8[5] = uVar2;
          puVar8[6] = uVar4;
          puVar8[7] = uVar6;
        }
        iVar7 = *(int *)(unaff_r4 + 0x58);
        iVar5 = *(int *)(iVar7 + 0xe4);
        if (*(undefined4 **)(iVar5 + 8) != unaff_r6) {
          unaff_r6 = (undefined4 *)unaff_r6[7];
        }
        while( true ) {
          unaff_r5 = unaff_r5 + 1 & 0xff;
          if (*(ushort *)(iVar5 + 2) <= unaff_r5) {
            func_0x0c3c0b58();
            return;
          }
          if (unaff_r6 != (undefined4 *)0x0) break;
          func_0x0c130d74(6);
          iVar7 = *(int *)(unaff_r4 + 0x58);
          iVar5 = *(int *)(iVar7 + 0xe4);
        }
        uVar3 = *(uint *)(iVar7 + 0x1c0);
        uVar1 = *(uint *)(iVar7 + 0x1c4);
        iVar5 = *(int *)(iVar7 + 0x1c8);
        if (iVar5 + uVar3 <= uVar1) break;
        if (3 < (uVar1 + 1) - iVar5) goto code_r0x0c3c1ce2;
      }
      if (uVar1 != 0xffffffff) {
        iVar5 = (uVar1 + 1) - uVar3;
      }
      else {
        uVar3 = -iVar5;
        iVar5 = 0;
      }
      if (uVar1 != 0xffffffff) {
        *(int *)(iVar7 + 0x1c8) = iVar5;
      }
    } while (uVar3 < 4);
code_r0x0c3c1ce2:
    param_3 = *unaff_r6;
  } while( true );
}

