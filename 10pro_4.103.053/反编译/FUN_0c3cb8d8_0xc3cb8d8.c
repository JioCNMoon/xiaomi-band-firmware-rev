// FUN_0c3cb8d8 @ 0xc3cb8d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c3cb8d8(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  
  puVar3 = (uint *)(param_1 + 0x50);
  if (puVar3 == param_2) {
    return puVar3;
  }
  bVar1 = *(byte *)puVar3;
  bVar2 = (byte)*param_2;
  if ((bVar1 & 1) == 0) {
    if ((bVar2 & 1) == 0) {
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      *puVar3 = *param_2;
      *(uint *)(param_1 + 0x54) = uVar4;
      *(uint *)(param_1 + 0x58) = uVar5;
      return puVar3;
    }
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    if (10 < uVar4) {
      if (uVar4 - 10 < 0xffffffe4 || uVar4 == 0xffffffee) {
        uVar9 = uVar4;
        if (uVar4 < 0x14) {
          uVar9 = 0x14;
        }
        uVar9 = uVar9 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c9c1e5c(uVar9);
        func_0x0cbbb388(iVar7,uVar5,uVar4);
        *puVar3 = uVar9 | 1;
        *(uint *)(param_1 + 0x54) = uVar4;
        *(int *)(param_1 + 0x58) = iVar7;
        *(byte *)(iVar7 + uVar4) = bVar1 & 1;
        return puVar3;
      }
      goto LAB_0c9c302e;
    }
    iVar7 = param_1 + 0x51;
    *(byte *)puVar3 = (byte)(uVar4 << 1);
    if (uVar4 != 0) {
      iVar7 = func_0x0cbbb490(iVar7,uVar5,uVar4,iVar7,param_4);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar2 & 1) == 0) {
    uVar4 = (uint)(bVar2 >> 1);
    uVar5 = *puVar3 & 0xfffffffe;
    pbVar8 = (byte *)((int)param_2 + 1);
    if (uVar5 <= uVar4) {
LAB_0c9c2f4c:
      uVar6 = uVar5 - 1;
      uVar9 = (1 - uVar5) + uVar4;
      if (uVar9 <= -uVar6 - 0x12) {
        uVar10 = *(undefined4 *)(param_1 + 0x58);
        if (uVar6 < 0x7fffffe7) {
          uVar9 = uVar9 + uVar6;
          if (uVar9 < uVar6 * 2) {
            uVar9 = uVar6 * 2;
          }
          if (uVar9 < 0xb) {
            uVar9 = 5;
            uVar6 = 0xb;
          }
          else {
            uVar6 = uVar9 + 0x10 & 0xfffffff0;
            uVar9 = uVar6 >> 1;
          }
        }
        else {
          uVar6 = 0xffffffef;
          uVar9 = 0x7ffffff7;
        }
        iVar7 = FUN_0c9c1e5c(uVar6);
        if (uVar4 != 0) {
          func_0x0cbbb388(iVar7,pbVar8,uVar4);
        }
        FUN_0c9c1eac(uVar10,uVar5);
        *puVar3 = uVar9 << 1 | 1;
        *(uint *)(param_1 + 0x54) = uVar4;
        *(int *)(param_1 + 0x58) = iVar7;
        *(undefined1 *)(iVar7 + uVar4) = 0;
        return puVar3;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar4 = param_2[1];
    pbVar8 = (byte *)param_2[2];
    uVar5 = *puVar3 & 0xfffffffe;
    if (uVar5 <= uVar4) goto LAB_0c9c2f4c;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x54) = uVar4;
  if (uVar4 != 0) {
    iVar7 = func_0x0cbbb490(iVar7,pbVar8,uVar4,iVar7,param_4);
  }
LAB_0c9c2f34:
  *(undefined1 *)(iVar7 + uVar4) = 0;
  return puVar3;
}


