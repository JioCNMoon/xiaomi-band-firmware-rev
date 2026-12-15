// FUN_0cabdeb4 @ 0xcabdeb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabdeb4(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  undefined4 *unaff_r6;
  undefined4 *puStack_14;
  
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0xec));
  if (*(char *)(param_1 + 3) == '\x01') {
    iVar7 = 0;
LAB_0cabdef4:
    FUN_0c1e80ec(*(undefined4 *)(param_1 + 0xec));
    uVar1 = *(ushort *)(iVar7 * 3 + param_1 + 1);
    uVar6 = FUN_0caaf2b4(0x2cd0d97c);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd0dbc0,(char)uVar1,uVar1 >> 8);
    }
    puStack_14 = (undefined4 *)CONCAT22(puStack_14._2_2_,uVar1);
    FUN_0c1e8264(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),&puStack_14,2,1);
    FUN_0c1e8250(*(undefined2 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x14),0);
    iVar7 = *(int *)(param_1 + 0xe8);
    if (iVar7 == 0) {
      iVar7 = FUN_0c1e7328(param_1 + 0xe8,&UNK_0cabdf81,0);
      if (iVar7 != 0) {
        return iVar7;
      }
      iVar7 = *(int *)(param_1 + 0xe8);
    }
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar7 + 0x60) == '\x01') {
        iVar7 = FUN_0c280bc0(iVar7,&UNK_0c1e7185,3000,0,3000,0);
      }
      else {
        iVar7 = FUN_0c280bc0(iVar7,&UNK_0c1e7185,3000,0,0);
      }
      if (iVar7 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar7);
      return 0x12;
    }
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390);
    return 5;
  }
  if (*(char *)(param_1 + 6) == '\x01') {
    iVar7 = 1;
    goto LAB_0cabdef4;
  }
  if (*(char *)(param_1 + 9) == '\x01') {
    iVar7 = 2;
    goto LAB_0cabdef4;
  }
  if (*(char *)(param_1 + 0xc) == '\x01') {
    iVar7 = 3;
    goto LAB_0cabdef4;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0xf);
  if (uVar6 == 1) {
    iVar7 = 4;
    goto LAB_0cabdef4;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xec);
  if (puVar3 == (undefined4 *)0x0) {
    puStack_14 = (undefined4 *)0x2cd7a1d0;
    iVar7 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc);
    return iVar7;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    puStack_14 = unaff_r6 + 4;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar6,unaff_r6[1],unaff_r6[2]);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar3[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = puVar3[2] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar4[0x12] = *puVar3;
  }
  else {
    if ((1 < (uint)puVar3[6]) || (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar4[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar5 == puVar3) goto LAB_0ca456ce;
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar3 != puVar5);
    }
    *puVar4 = *puVar3;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar7 = FUN_0ca42720(puVar3 + 2);
  return -iVar7;
}


