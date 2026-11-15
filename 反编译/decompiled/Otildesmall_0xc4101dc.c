/* Otildesmall @ 0xc4101dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Otildesmall(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  undefined4 *puVar8;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  
  func_0x0c130d74(param_1,_DAT_0c410258,_DAT_0c410234);
  func_0x0c9e51d8();
  uVar3 = puRam0c41023c[1];
  uVar4 = puRam0c41023c[2];
  uVar5 = puRam0c41023c[3];
  *(undefined4 *)(unaff_r7 + 8) = *puRam0c41023c;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x18) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  uVar4 = uRam0c41026c;
  uVar3 = uRam0c410268;
  puVar6 = (undefined4 *)(unaff_r7 + 8);
  puVar8 = unaff_r9;
  do {
    puVar7 = puVar6 + 1;
    iVar1 = func_0x0c9e50cc(*puVar6,*puVar8,uVar3,0);
    if (iVar1 == 0) {
      func_0x0c130d74(3,uRam0c410248,_DAT_0c410234,uRam0c410244);
    }
    else {
      piVar2 = (int *)func_0x0c4c91f4(uVar4);
      if (piVar2 == (int *)0x0) {
        func_0x0c130d74(3,_DAT_0c410258,_DAT_0c410234,uRam0c410244);
        func_0x0c9e515c(iVar1);
        break;
      }
      *piVar2 = iVar1;
    }
    puVar6 = puVar7;
    puVar8 = puVar8 + 1;
  } while (unaff_r9 != puVar7);
  uVar3 = uRam0c41024c;
  piVar2 = piRam0c410240;
  if (-1 < *piRam0c410240) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar1 = func_0x0c2296b0(uVar3);
  *piVar2 = iVar1;
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c410254,_DAT_0c410234,uRam0c410250);
  }
  func_0x0c135d60(10000);
  return;
}

