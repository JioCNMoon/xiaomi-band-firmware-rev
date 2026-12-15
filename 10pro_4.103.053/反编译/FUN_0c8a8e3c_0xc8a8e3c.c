// FUN_0c8a8e3c @ 0xc8a8e3c  (thumb)

void FUN_0c8a8e3c(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_4c0 [4];
  int iStack_4bc;
  undefined1 uStack_4b8;
  uint auStack_4b4 [256];
  undefined1 auStack_b4 [152];
  
  uVar4 = param_1[1];
  FUN_0ca4ef40(6,0,0x2ccc4cbc,0x2cc8ce00,0x2cdfb84c,uVar4);
  iVar6 = param_1[1];
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc8ce00,0x2cdfb84c,uVar4);
    return;
  }
  func_0x0c596e18(auStack_4c0,0,0x4a0);
  puVar5 = (undefined4 *)*param_1;
  iStack_4bc = iVar6;
  if (puVar5 != (undefined4 *)0x0) {
    for (puVar2 = (undefined4 *)func_0x0c597308(0x200eb25c); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)func_0x0c597628(0x200eb25c,puVar2)) {
      if (puVar5 == puVar2) {
        cVar1 = *(char *)(param_1 + 2);
        if (cVar1 == '6') {
          FUN_0ca4ef40(6,0,0x2ccc4e10,0x2cc8ce00,0x2cdfb84c,uVar4);
          return;
        }
        if (cVar1 == '8') {
          FUN_0ca4ef40(6,0,0x2ccc4d18,0x2cc8ce00,0x2cdfb84c,uVar4);
          FUN_0ca4ef40(6,0,0x2ccc4384,0x2cc8ce00,0x2cdfb84c);
          uStack_4b8 = 6;
          FUN_0c8f8d24(auStack_4c0);
          iVar6 = puVar5[2];
          puVar5[2] = 0;
          func_0x0c596b38(*puVar5);
          func_0x0c597188(0x200eb25c,puVar5);
          func_0x0c596b38(puVar5);
          if (iVar6 == 0) {
            FUN_0ca4ef40(6,0,0x2ccc4d48,0x2cc8ce00,0x2cdfb84c);
            return;
          }
          piVar3 = (int *)func_0x0c597308(0x200eb280);
          goto joined_r0x0c8a8fe2;
        }
        if (cVar1 != '2') {
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccc4d7c,0x2cc8ce00,0x2cdfb84c,uVar4);
        iVar6 = puVar5[3];
        if (iVar6 != 0) {
          puVar5[1] = param_1[1];
          piVar3 = (int *)func_0x0c597308(0x200eb280);
          goto joined_r0x0c8a8ef4;
        }
        uVar4 = 0x2ccc4da8;
        goto LAB_0c8a9024;
      }
    }
  }
  FUN_0ca4ef40(6,0,0x2ccc4cd8,0x2cc8ce00,0x2cdfb84c,uVar4);
  uStack_4b8 = 6;
  FUN_0c8f8d24(auStack_4c0);
  return;
joined_r0x0c8a8fe2:
  if (piVar3 == (int *)0x0) goto LAB_0c8a905a;
  if (iVar6 == *piVar3) goto LAB_0c8a8ff8;
  piVar3 = (int *)func_0x0c597628(0x200eb280);
  goto joined_r0x0c8a8fe2;
joined_r0x0c8a8ef4:
  if (piVar3 == (int *)0x0) goto LAB_0c8a907a;
  if (iVar6 == *piVar3) goto LAB_0c8a8f14;
  piVar3 = (int *)func_0x0c597628(0x200eb280,piVar3);
  goto joined_r0x0c8a8ef4;
LAB_0c8a907a:
  iVar6 = puVar5[3];
  for (piVar3 = (int *)func_0x0c597308(0x200eb268); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x200eb268,piVar3)) {
    if (iVar6 == *piVar3) goto LAB_0c8a8f14;
  }
  iVar6 = puVar5[3];
  piVar3 = (int *)func_0x0c597308(0x200eb274);
  do {
    if (piVar3 == (int *)0x0) {
      uVar4 = 0x2ccc4dd8;
LAB_0c8a9024:
      FUN_0ca4ef40(6,0,uVar4,0x2cc8ce00,0x2cdfb84c);
      uStack_4b8 = 6;
      FUN_0c8f8d24(auStack_4c0);
      func_0x0c596b38(*puVar5);
      func_0x0c597188(0x200eb25c,puVar5);
      func_0x0c596b38(puVar5);
      return;
    }
    if (iVar6 == *piVar3) {
LAB_0c8a8f14:
      iVar6 = *piVar3;
      puVar5[3] = 0;
      puVar5[2] = iVar6;
      iStack_4bc = puVar5[1];
      uVar4 = 0x2cbbcec4;
      if ((char)piVar3[0xb] != '\0') {
        uVar4 = 0x2cbbcebc;
      }
      FUN_0ca4ef40(6,0,0x2ccc4430,0x2cc8ce00,0x2cdfb84c,uVar4);
      auStack_4b4[0] = (uint)*(byte *)(piVar3 + 0xb);
      uStack_4b8 = 7;
      FUN_0c8f8d24(auStack_4c0);
      FUN_0ca4ef40(6,0,0x2ccc4448,0x2cc8ce00,0x2cdfb84c);
      uStack_4b8 = 0x14;
      func_0x0c596e18(auStack_b4,0,0x80);
      func_0x0c596378(auStack_4b4,piVar3[9]);
      FUN_0c8f8d24(auStack_4c0);
      return;
    }
    piVar3 = (int *)func_0x0c597628(0x200eb274,piVar3);
  } while( true );
LAB_0c8a905a:
  piVar3 = (int *)func_0x0c597308(0x200eb268);
  while (piVar3 != (int *)0x0) {
    if (iVar6 == *piVar3) goto LAB_0c8a8ff8;
    piVar3 = (int *)func_0x0c597628(0x200eb268);
  }
  piVar3 = (int *)func_0x0c597308(0x200eb274);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccc4d60,0x2cc8ce00,0x2cdfb84c);
      return;
    }
    if (iVar6 == *piVar3) break;
    piVar3 = (int *)func_0x0c597628(0x200eb274);
  }
LAB_0c8a8ff8:
  *(byte *)(piVar3 + 0x6a) = *(byte *)(piVar3 + 0x6a) & 0xfe;
  return;
}


