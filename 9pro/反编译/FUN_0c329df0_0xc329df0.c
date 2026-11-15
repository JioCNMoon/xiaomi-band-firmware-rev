//  @ 0xc329df0  (thumb)

void FUN_0c329df0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar6 = *param_1;
  func_0x0c338af4(uRam200d4ea0);
  func_0x0c46a6f2(0x200d5158,param_1);
  func_0x0c338b00(uRam200d4ea0);
  uVar4 = *(ushort *)((int)param_1 + 6) - 0x110a & 0xffff;
  uVar5 = uVar4;
  if (uVar4 < 2) {
    uVar5 = *(uint *)(iVar6 + 0x108) & 0xffffefff;
  }
  if (uVar4 < 2) {
    *(uint *)(iVar6 + 0x108) = uVar5;
  }
  iVar7 = param_1[4];
  if (*(short *)((int)param_1 + 6) == 0x1101) {
    iVar1 = FUN_0c324094(*(ushort *)(iVar7 + 0x10) & 0x3f);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x17) != '\0')) {
      *(char *)(iVar1 + 0x17) = *(char *)(iVar1 + 0x17) + -1;
    }
    while (puVar2 = (undefined4 *)func_0x0c30e8ce(iVar7 + 0x24), puVar2 != (undefined4 *)0x0) {
      func_0x0c070790(*puVar2);
      func_0x0c070790(puVar2 + -2);
    }
    while (puVar3 = (undefined2 *)func_0x0c30e8ce(iVar7 + 0x1c), puVar3 != (undefined2 *)0x0) {
      if (pcRam200d5230 != (code *)0x0) {
        (*pcRam200d5230)(*puVar3,*(undefined4 *)(puVar3 + 4),puVar3[1],puVar3[2]);
      }
      func_0x0c070790(puVar3 + -4);
    }
  }
  func_0x0c070790(iVar7);
  FUN_0c323da8(param_1[5]);
  uVar5 = *(uint *)(iVar6 + 0x108);
  bVar8 = (uVar5 & 0xff000000) != 0;
  if (bVar8) {
    uVar5 = uVar5 - 0x1000000;
  }
  if (bVar8) {
    *(uint *)(iVar6 + 0x108) = uVar5;
  }
  if ((*(uint *)(iVar6 + 0x108) & 0xff000000) == 0) {
    if ((*(uint *)(iVar6 + 0x108) & 4) == 0) {
      FUN_0c3245a8(iVar6);
    }
    else if ((uRam200d52d4 & 0x300) == 0) {
      func_0x0c46a160(iVar6);
    }
  }
  func_0x0c070790(param_1 + -2);
  return;
}


