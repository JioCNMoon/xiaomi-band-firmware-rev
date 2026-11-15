//  @ 0xc368220  (thumb)

void FUN_0c368220(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar2 = param_1[1];
  iVar4 = param_1[2];
  if (iVar4 != iVar2) {
    do {
      iVar4 = iVar4 + -0xc;
      func_0x0c0761d8(iVar4);
    } while (iVar2 != iVar4);
    param_1[2] = iVar2;
    uVar3 = iVar2 - param_1[1];
    if (uVar3 < (uint)(param_1[3] - param_1[1])) {
      iVar2 = ((int)uVar3 >> 2) * -0x55555555;
      func_0x0c187e34(&iStack_2c,iVar2,iVar2,param_1 + 3);
      func_0x0c187908(param_1 + 1,&iStack_2c);
      func_0x0c1878e0(&iStack_2c);
    }
  }
  bVar1 = *(byte *)(param_1 + 4);
  *param_1 = 0;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      *(ushort *)(param_1 + 4) = bVar1 & 1;
    }
  }
  else if (param_1[5] != 0) {
    *(undefined1 *)param_1[6] = 0;
    param_1[5] = 0;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      *(ushort *)(param_1 + 0xc) = bVar1 & 1;
    }
  }
  else if (param_1[0xd] != 0) {
    *(undefined1 *)param_1[0xe] = 0;
    param_1[0xd] = 0;
  }
  param_1[9] = 0;
  iStack_2c = param_1[10];
  param_1[8] = 0;
  if (iStack_2c != 0) {
    uStack_28 = param_1[0xb];
    param_1[10] = 0;
    param_1[0xb] = 0;
    func_0x0c46978e(&iStack_2c);
  }
  return;
}


