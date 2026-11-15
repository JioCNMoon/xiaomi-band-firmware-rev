/* offProgressUpdate @ 0xc3c1cdc */

void offProgressUpdate(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  ushort unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar7;
  
  do {
    if (3 < param_3) {
      func_0x0c130d74(6);
    }
    iVar4 = *(int *)(unaff_r4 + 0x58);
    uVar2 = *(int *)(iVar4 + 0x1c4) + 1;
    *(uint *)(iVar4 + 0x1c4) = uVar2;
    puVar7 = (undefined4 *)
             (*(int *)(iVar4 + 0x1bc) +
             (uVar2 - *(uint *)(iVar4 + 0x1c0) * (uVar2 / *(uint *)(iVar4 + 0x1c0))) * 0x20);
    if (puVar7 != (undefined4 *)0x0) {
      uVar1 = unaff_r6[1];
      uVar3 = unaff_r6[2];
      uVar5 = unaff_r6[3];
      *puVar7 = *unaff_r6;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar5;
      uVar1 = unaff_r6[5];
      uVar3 = unaff_r6[6];
      uVar5 = unaff_r6[7];
      puVar7[4] = unaff_r6[4];
      puVar7[5] = uVar1;
      puVar7[6] = uVar3;
      puVar7[7] = uVar5;
    }
    iVar6 = *(int *)(unaff_r4 + 0x58);
    iVar4 = *(int *)(iVar6 + 0xe4);
    if (*(undefined4 **)(iVar4 + 8) != unaff_r6) {
      unaff_r6 = (undefined4 *)unaff_r6[7];
    }
    while( true ) {
      unaff_r5 = unaff_r5 + 1 & 0xff;
      if (*(ushort *)(iVar4 + 2) <= unaff_r5) {
        func_0x0c3c0b58();
        return;
      }
      if (unaff_r6 != (undefined4 *)0x0) break;
      func_0x0c130d74(6);
      iVar6 = *(int *)(unaff_r4 + 0x58);
      iVar4 = *(int *)(iVar6 + 0xe4);
    }
    param_3 = *(uint *)(iVar6 + 0x1c0);
    uVar2 = *(uint *)(iVar6 + 0x1c4);
    iVar4 = *(int *)(iVar6 + 0x1c8);
    if (uVar2 < iVar4 + param_3) {
      param_3 = (uVar2 + 1) - iVar4;
    }
    else {
      if (uVar2 != 0xffffffff) {
        iVar4 = (uVar2 + 1) - param_3;
      }
      else {
        param_3 = -iVar4;
        iVar4 = 0;
      }
      if (uVar2 != 0xffffffff) {
        *(int *)(iVar6 + 0x1c8) = iVar4;
      }
    }
  } while( true );
}

