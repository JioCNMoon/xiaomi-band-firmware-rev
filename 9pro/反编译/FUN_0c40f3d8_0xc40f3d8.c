//  @ 0xc40f3d8  (thumb)

undefined2 FUN_0c40f3d8(int param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((((short)param_2[1] != *(short *)(param_1 + 0x34)) ||
      (*(short *)((int)param_2 + 6) != *(short *)(param_1 + 0x36))) ||
     (iVar4 = param_1, (char)param_2[2] != *(char *)(param_1 + 0x38))) {
    iVar4 = 0x2c764555;
    func_0x0c18b3e0(2,0x2c764555,0x2c76454a,0x49,0x2c764555,param_2);
    uVar1 = *(undefined2 *)(param_1 + 0x32);
    func_0x0c4349c0(param_1 + 0x20,0,0x10);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined2 *)(param_1 + 0x38) = 0;
    func_0x0c4349c0(param_1 + 0x3c,0,0x10);
    *(undefined2 *)(param_1 + 0x32) = uVar1;
  }
  if (*(char *)(param_1 + 0x30) != '\0') goto LAB_0c40f42e;
  uVar3 = (uint)*(byte *)((int)param_2 + 10);
  uVar2 = uVar3 - 1;
  if (uVar2 < 2) {
LAB_0c40f43c:
    func_0x0c4620a0(param_1,param_2,uVar2,uVar3,iVar4);
  }
  else if (uVar3 == 4) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(int *)(param_1 + 0x40) = *param_2;
      *(int *)(param_1 + 0x44) = param_2[3];
    }
    if ((2 < *(uint *)(param_1 + 0x44)) && (*(uint *)(param_1 + 0x44) != 5)) {
      uVar2 = *(uint *)(param_1 + 0x40);
      *(uint *)(param_1 + 0x48) = (*(int *)(param_1 + 0x48) + *param_2) - uVar2;
    }
    *(int *)(param_1 + 0x40) = *param_2;
    *(int *)(param_1 + 0x44) = param_2[3];
    uVar3 = *(uint *)(param_1 + 0x48);
    param_2[3] = uVar3;
    goto LAB_0c40f43c;
  }
  iVar4 = param_2[2];
  *(int *)(param_1 + 0x34) = param_2[1];
  *(short *)(param_1 + 0x38) = (short)iVar4;
LAB_0c40f42e:
  return *(undefined2 *)(param_1 + 0x32);
}


