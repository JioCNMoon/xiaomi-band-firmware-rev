//  @ 0xc0a0ef8  (thumb)

int FUN_0c0a0ef8(uint *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar2 = param_3;
LAB_0c0a0f08:
  iVar1 = func_0x0c0a6e2a(param_1,param_2,&iStack_30,0x31);
  if (iVar1 == 0) {
    uVar9 = *param_1 + iStack_30;
    puVar7 = puVar2;
    do {
      iVar1 = func_0x0c0a6e2a(param_1,uVar9,aiStack_2c,0x30);
      if (iVar1 == 0) {
        pbVar8 = (byte *)*param_1 + aiStack_2c[0];
        if (aiStack_2c[0] < 1) {
LAB_0c0a0f82:
          iVar1 = -0x23e0;
          goto LAB_0c0a0f1c;
        }
        *puVar7 = (uint)*(byte *)*param_1;
        iVar1 = func_0x0c0a6e2a(param_1,pbVar8,puVar7 + 1,6);
        if (iVar1 != 0) goto LAB_0c0a0f4e;
        uVar4 = *param_1;
        uVar3 = puVar7[1];
        puVar7[2] = uVar4;
        uVar10 = uVar4 + uVar3;
        *param_1 = uVar10;
        if ((int)((int)pbVar8 - uVar10) < 1) goto LAB_0c0a0f82;
        uVar5 = (uint)*(byte *)(uVar4 + uVar3);
        if ((uVar5 != 0x1e) && ((0x1c < uVar5 || (-1 < (int)((0x10581008U >> uVar5) << 0x1f))))) {
          iVar1 = -0x23e2;
          goto LAB_0c0a0f1c;
        }
        *param_1 = uVar10 + 1;
        puVar7[3] = (uint)*(byte *)(uVar4 + uVar3);
        iVar1 = func_0x0c0a6d90(param_1,pbVar8,puVar7 + 4);
        if (iVar1 != 0) goto LAB_0c0a0f4e;
        uVar3 = *param_1;
        puVar7[5] = uVar3;
        pbVar6 = (byte *)(uVar3 + puVar7[4]);
        *param_1 = (uint)pbVar6;
        if (pbVar8 != pbVar6) {
          iVar1 = -0x23e6;
          goto LAB_0c0a0f1c;
        }
        puVar7[6] = 0;
      }
      else {
LAB_0c0a0f4e:
        iVar1 = iVar1 + -0x2380;
        if (iVar1 != 0) goto LAB_0c0a0f1c;
      }
      if (*param_1 == uVar9) goto LAB_0c0a1000;
      *(undefined1 *)(puVar7 + 7) = 1;
      puVar2 = (uint *)func_0x0c07110c(1,0x20);
      puVar7[6] = (uint)puVar2;
      puVar7 = puVar2;
      if (puVar2 == (uint *)0x0) goto LAB_0c0a0f6c;
    } while( true );
  }
  iVar1 = iVar1 + -0x2380;
  goto LAB_0c0a0f1c;
LAB_0c0a1000:
  if (uVar9 == param_2) {
    return 0;
  }
  puVar2 = (uint *)func_0x0c07110c(1,0x20);
  puVar7[6] = (uint)puVar2;
  if (puVar2 == (uint *)0x0) {
LAB_0c0a0f6c:
    iVar1 = -0x2880;
LAB_0c0a0f1c:
    func_0x0c0a70d8(param_3[6]);
    param_3[6] = 0;
    return iVar1;
  }
  goto LAB_0c0a0f08;
}


