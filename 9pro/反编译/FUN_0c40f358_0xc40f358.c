//  @ 0xc40f358  (thumb)

undefined4 * FUN_0c40f358(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  
  func_0x0c18b3e0(2,0x2c764538,0x2c764528,0x49,0x2c764538,0x2c763db4);
  func_0x0c18b3e0(2,0x2c764538,0x2c764540,0x49,0x2c764538);
  puVar2 = (undefined4 *)func_0x0c17fd9c(0x1b8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x1e] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0;
    *(undefined2 *)(puVar2 + 1) = 0x100;
    puVar2[0x23] = puVar2 + 0x26;
    puVar2[0x24] = puVar2 + 0x3e;
    puVar2[0x25] = puVar2 + 0x56;
    *(undefined1 *)((int)puVar2 + 6) = 2;
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar2 + 0x8a) = 0;
    return puVar2;
  }
  uVar7 = func_0x0c18b3bc();
  piVar4 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if ((((short)piVar4[1] != *(short *)(iVar3 + 0x34)) ||
      (*(short *)((int)piVar4 + 6) != *(short *)(iVar3 + 0x36))) ||
     (iVar8 = iVar3, (char)piVar4[2] != *(char *)(iVar3 + 0x38))) {
    iVar8 = 0x2c764555;
    func_0x0c18b3e0(2,0x2c764555,0x2c76454a,0x49,0x2c764555,piVar4,0x2c764538,0x2c763d00);
    uVar1 = *(undefined2 *)(iVar3 + 0x32);
    func_0x0c4349c0(iVar3 + 0x20,0,0x10);
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined2 *)(iVar3 + 0x38) = 0;
    func_0x0c4349c0(iVar3 + 0x3c,0,0x10);
    *(undefined2 *)(iVar3 + 0x32) = uVar1;
  }
  if (*(char *)(iVar3 + 0x30) != '\0') goto LAB_0c40f42e;
  uVar6 = (uint)*(byte *)((int)piVar4 + 10);
  uVar5 = uVar6 - 1;
  if (uVar5 < 2) {
LAB_0c40f43c:
    func_0x0c4620a0(iVar3,piVar4,uVar5,uVar6,iVar8);
  }
  else if (uVar6 == 4) {
    if (*(char *)(iVar3 + 0x3c) == '\0') {
      *(undefined1 *)(iVar3 + 0x3c) = 1;
      *(int *)(iVar3 + 0x40) = *piVar4;
      *(int *)(iVar3 + 0x44) = piVar4[3];
    }
    if ((2 < *(uint *)(iVar3 + 0x44)) && (*(uint *)(iVar3 + 0x44) != 5)) {
      uVar5 = *(uint *)(iVar3 + 0x40);
      *(uint *)(iVar3 + 0x48) = (*(int *)(iVar3 + 0x48) + *piVar4) - uVar5;
    }
    *(int *)(iVar3 + 0x40) = *piVar4;
    *(int *)(iVar3 + 0x44) = piVar4[3];
    uVar6 = *(uint *)(iVar3 + 0x48);
    piVar4[3] = uVar6;
    goto LAB_0c40f43c;
  }
  iVar8 = piVar4[2];
  *(int *)(iVar3 + 0x34) = piVar4[1];
  *(short *)(iVar3 + 0x38) = (short)iVar8;
LAB_0c40f42e:
  return (undefined4 *)(uint)*(ushort *)(iVar3 + 0x32);
}


