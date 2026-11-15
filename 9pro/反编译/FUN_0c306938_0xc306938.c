//  @ 0xc306938  (thumb)

int FUN_0c306938(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  puVar5 = *(undefined4 **)(param_2 + 8);
  FUN_0c3029d4();
  if ((puVar5 == (undefined4 *)0x0) || (-1 < (int)((uint)*(byte *)((int)puVar5 + 0xee) << 0x1b))) {
    FUN_0c2ff1ae(0xfffffff7);
  }
  else {
    FUN_0c2ff1ae(0);
    if (puVar5[0x38] != 0) {
      iVar1 = func_0x0c30ad68();
      iVar6 = (int)puVar5 + 0x13;
      *puVar5 = *(undefined4 *)(iVar1 + 0x30);
      puVar5[0x1d] = 0;
      uVar3 = puVar5[0x3b];
      iVar1 = (int)(uVar3 << 0xc) >> 0x1f;
      puVar5[2] = (int)(uVar3 << 0xc) >> 0xc;
      puVar5[3] = iVar1;
      puVar5[0x3b] = uVar3 & 0xfff00000 | uVar3 + 1 & 0xfffff;
      func_0x0c471810(puVar5[0x38],iVar6,0x60,iVar1,param_4);
      iVar1 = func_0x0c0675e6(iVar6,0x61);
      if (iVar1 == 0) {
        func_0x0c0669b4(iVar6,0x2c68c2af);
      }
      iVar1 = func_0x0c30ad68(puVar5[0x38]);
      iVar4 = *(int *)(iVar1 + 0x78);
      if (iVar4 == 3) {
        uVar2 = 4;
      }
      else if (iVar4 == 5) {
        uVar3 = *(uint *)(iVar1 + 0x34) & 0xf000;
        if (uVar3 == 0x1000) {
          uVar2 = 1;
        }
        else if (uVar3 == 0x2000) {
          uVar2 = 2;
        }
        else if (uVar3 == 0x6000) {
          uVar2 = 6;
        }
        else {
          bVar7 = uVar3 != 0xc000;
          if (bVar7) {
            uVar3 = 8;
          }
          uVar2 = (undefined1)uVar3;
          if (!bVar7) {
            uVar2 = 0xc;
          }
        }
      }
      else {
        bVar7 = iVar4 != 2;
        if (bVar7) {
          iVar4 = 8;
        }
        uVar2 = (undefined1)iVar4;
        if (!bVar7) {
          uVar2 = 10;
        }
      }
      *(undefined1 *)((int)puVar5 + 0x12) = uVar2;
      *(undefined2 *)(puVar5 + 4) = 0x78;
      func_0x0c3079b0(puVar5);
      FUN_0c302580();
      *param_3 = *(undefined1 *)((int)puVar5 + 0x12);
      func_0x0c0669c8(param_3 + 1,iVar6,0x61);
      return 0;
    }
  }
  FUN_0c302580();
  iVar1 = FUN_0c2ff1be();
  if (iVar1 == 0) {
    iVar1 = -2;
  }
  return iVar1;
}


