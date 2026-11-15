//  @ 0xc32674c  (thumb)

void FUN_0c32674c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  int aiStack_2c [2];
  
  if (param_1 != 0) {
    puVar11 = *(uint **)(param_3 + 0xc);
    for (puVar9 = puRam200d52f8; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[-1]) {
      if ((*puVar9 < 2) && (puVar9[1] == *puVar11)) {
        puVar10 = (undefined4 *)puVar9[2];
        if (7 < (byte)puVar11[1]) {
          uVar7 = 0xe;
          goto LAB_0c32683c;
        }
        uVar7 = (uint)*(byte *)((byte)puVar11[1] + 0x2c6f7fe9);
        if (*puVar9 == 0) {
          if (uVar7 != 0) goto LAB_0c32683c;
          uVar3 = *(ushort *)((int)puVar11 + 6);
          if ((uVar3 != 0) && (*(ushort *)((int)puVar10 + 6) < uVar3)) {
            *(ushort *)((int)puVar11 + 6) = uVar3 - *(ushort *)((int)puVar10 + 6);
            uVar6 = func_0x0c071170();
            *puVar10 = uVar6;
            *(undefined2 *)(puVar10 + 1) = *(undefined2 *)((int)puVar11 + 6);
            func_0x0c4349f0(uVar6,(int)puVar11 + *(ushort *)((int)puVar10 + 6) + 8);
          }
          uVar6 = 0xf1;
        }
        else {
          if (uVar7 != 0) goto LAB_0c32683c;
          uVar6 = 0xf2;
        }
        uVar12 = puVar9[4];
        if ((*(char *)(uVar12 + 0x14) != '\x04') ||
           (iVar4 = func_0x0c06674e(uVar12 + 4,0x2c6f7ffc,0xc), iVar4 != 0)) {
          uVar7 = 0;
          goto LAB_0c32683c;
        }
        iVar4 = func_0x0c06674e(uVar12 + 0x12,0x2c6f800a,2);
        if (iVar4 != 0) {
          uVar7 = 0;
          goto LAB_0c32683c;
        }
        uVar7 = 0;
        if (*(short *)(uVar12 + 0x10) != 0x2902) goto LAB_0c32683c;
        cVar1 = *(char *)((int)puVar10 + 0xe);
        cVar2 = *(char *)((int)puVar10 + 0xf);
        iVar4 = FUN_0c321c04(0,(short)puVar9[5],aiStack_2c);
        if (iVar4 == 0) goto LAB_0c3268b8;
        pcVar8 = *(char **)(aiStack_2c[0] + 0x18);
        goto LAB_0c326822;
      }
    }
  }
  goto LAB_0c326860;
LAB_0c326822:
  if (pcVar8 == (char *)0x0) goto LAB_0c326898;
  if ((*pcVar8 == cVar1) && (pcVar8[1] == cVar2)) {
    if (iVar4 == *(int *)(pcVar8 + 4)) goto LAB_0c3268b8;
    goto LAB_0c3268b6;
  }
  pcVar8 = *(char **)(pcVar8 + -4);
  goto LAB_0c326822;
LAB_0c326898:
  pcVar8 = (char *)func_0x0c30e954(8);
  *pcVar8 = cVar1;
  pcVar8[1] = cVar2;
  func_0x0c30e976(aiStack_2c[0] + 0x18,pcVar8);
LAB_0c3268b6:
  *(int *)(pcVar8 + 4) = iVar4;
LAB_0c3268b8:
  uVar5 = FUN_0c31eecc(puVar9[3],*(undefined1 *)((int)puVar10 + 0xf));
  uVar7 = func_0x0c32a6cc(puVar10,uVar6,*(undefined2 *)((int)puVar9 + 0x16),uVar5);
LAB_0c32683c:
  func_0x0c30ea04(0x200d52f8,puVar9);
  if (*(short *)(puVar10 + 2) == 0) {
    func_0x0c070790(*puVar10);
    func_0x0c070790(puVar10);
  }
  else {
    if (*puVar9 == 0) {
      uVar6 = 0xf1;
    }
    else {
      uVar6 = 0xf2;
    }
    func_0x0c32a64c(puVar10,uVar6,uVar7);
  }
  func_0x0c070790(puVar9 + -1);
LAB_0c326860:
  func_0x0c070790(*(undefined4 *)(param_3 + 0xc));
  func_0x0c070790(param_3);
  return;
}


