//  @ 0xc219afc  (thumb)

void FUN_0c219afc(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  
  bVar1 = bRam200cacc8;
  if (bRam200cacc8 < 0xb) {
    iVar2 = func_0x0c27b4b8(bRam200cacc8,8);
    puVar3 = (undefined1 *)func_0x0c1d78e8(iVar2 * 0x14);
    if (puVar3 != (undefined1 *)0x0) {
      func_0x0c066740(puVar3,iVar2 * 0x14);
      puVar7 = puVar3;
      for (iVar6 = 0; iVar2 != iVar6; iVar6 = iVar6 + 1) {
        iVar4 = func_0x0c27b700(bVar1,iVar6,8);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar5 = func_0x0c0645e0(iVar4);
        *(undefined4 *)(puVar7 + 4) = uVar5;
        puVar7[1] = 10;
        uVar5 = func_0x0c27b728(bVar1,iVar6,8);
        *(undefined4 *)(puVar7 + 0x10) = uVar5;
        *puVar7 = 2;
        puVar7 = puVar7 + 0x14;
      }
      if (puRam200cacc4 != (undefined1 *)0x0) {
        func_0x0c1d8498();
      }
      goto LAB_0c219b1e;
    }
    uVar5 = 0x2c69a693;
  }
  else {
    uVar5 = 0x2c69a707;
  }
  func_0x0c06b0e8(3,uVar5,0x2c6ea7f5,0x2c69b95b);
  iVar6 = iRam200cacc0;
  puVar3 = puRam200cacc4;
LAB_0c219b1e:
  puRam200cacc4 = puVar3;
  iRam200cacc0 = iVar6;
  uVar5 = func_0x0c0645e0(uRam200cad94);
  FUN_0c21717c(param_1,0x200cacc0,uVar5);
  return;
}


