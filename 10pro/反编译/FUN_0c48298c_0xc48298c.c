// FUN_0c48298c @ 0xc48298c  (thumb)

void FUN_0c48298c(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  
  iVar2 = FUN_0c480e88();
  if (*(int *)(iVar2 + 0x10) != 0) {
    pbVar3 = (byte *)func_0x0c4c8310(param_1);
    bVar1 = *(byte *)(iVar2 + 1);
    uVar9 = (uint)*pbVar3;
    iVar4 = func_0x0c4c8ce8(param_1);
    iVar4 = *(int *)(iVar4 + 0x18);
    if (*(char *)(iVar4 + 8) == '\0') {
      if (bVar1 != uVar9) {
        if (*(int *)(pbVar3 + 0x1c) == 0) {
          uVar12 = lineNumber(*(undefined4 *)(pbVar3 + 8));
          *(undefined4 *)(pbVar3 + 0x1c) = uVar12;
          func_0x0c4c9188(uVar12,8,5,0);
          iVar8 = *(int *)(*(int *)(pbVar3 + 0x1c) + 0x44);
          if (iVar8 == 0) {
            uVar7 = 0x100;
          }
          else {
            uVar7 = 0x3000 / iVar8 & 0xffff;
          }
          func_0x0c4c81b8(*(int *)(pbVar3 + 0x1c),uVar7);
        }
        pbVar5 = (byte *)func_0x0c4c9050(iVar4 + 0xc);
        while (pbVar5 != (byte *)0x0) {
          if ((pbVar5 != pbVar3) && (*(int *)(pbVar5 + 0x1c) != 0)) {
            propertyIsEnumerable();
            pbVar5[0x1c] = 0;
            pbVar5[0x1d] = 0;
            pbVar5[0x1e] = 0;
            pbVar5[0x1f] = 0;
          }
          pbVar5 = (byte *)func_0x0c4c8810(iVar4 + 0xc);
        }
        *(undefined1 *)(iVar4 + 10) = 1;
        uVar7 = *(byte *)(*(int *)(iVar2 + 0x10) + (uint)bVar1 * 0x188) - 1;
        if (uVar7 < 7) {
          uVar12 = *(undefined4 *)(uVar7 * 4 + 0x2cd236c0);
        }
        else {
          uVar12 = 0;
        }
        uVar7 = *(byte *)(*(int *)(iVar2 + 0x10) + uVar9 * 0x188) - 1;
        if (uVar7 < 7) {
          uVar10 = *(undefined4 *)(uVar7 * 4 + 0x2cd236c0);
        }
        else {
          uVar10 = 0;
        }
        uVar6 = FUN_0c480d98();
        iVar2 = FUN_0c480244(0x12,uVar6,*(int *)(iVar2 + 0x10) + uVar9 * 0x188 + 1);
        iVar4 = FUN_0c459b60();
        if (iVar4 == 1) {
          uStack_54 = 2;
        }
        else {
          iVar4 = FUN_0c459b60();
          uStack_54 = (uint)(iVar4 == 2);
        }
        uStack_50 = uVar12;
        uStack_4c = uVar10;
        if (iVar2 == 0) {
          uStack_48 = 2;
          uVar13 = FUN_0c131664(0);
          FUN_0c9e447c(0xc,&uStack_54,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,&uStack_54,4);
        }
        else {
          uStack_48 = 1;
          uVar13 = FUN_0c131664(0);
          FUN_0c9e447c(0xc,0,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,&uStack_54,4);
        }
      }
    }
    else {
      uVar7 = *(byte *)(*(int *)(iVar2 + 0x10) + uVar9 * 0x188) - 1 & 0xff;
      if (uVar7 < 6) {
        uStack_54 = (uint)*(byte *)(uVar7 + 0x2cd236b0);
        uVar11 = (ushort)*(byte *)(uVar7 + 0x2cd236b8);
      }
      else {
        uVar11 = 3;
        uStack_54 = 6;
      }
      uVar13 = FUN_0c131664(0);
      FUN_0c9e447c(0xb,1,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,&uStack_54,1);
      FUN_0c480db8(uVar9);
      func_0x0c4c8980(&uStack_54,0,0x2c);
      uStack_50 = CONCAT22(0x31,uVar11);
      uStack_48 = uVar9;
      (*pcRam200eb6e4)(&uStack_54);
    }
  }
  return;
}


