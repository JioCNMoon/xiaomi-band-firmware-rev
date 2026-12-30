// FUN_0c3238a0 @ 0xc3238a0  (thumb)

undefined4 FUN_0c3238a0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 auStack_1c [8];
  
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  iVar2 = 0;
  for (pbVar3 = *(byte **)(*piRam200d4eac + 0x58); pbVar3 != (byte *)0x0;
      pbVar3 = *(byte **)(pbVar3 + -8)) {
    if (iVar2 == 0) {
      iVar2 = *(int *)(pbVar3 + 0xc);
    }
    if ((0xef < *(byte *)(param_1 + 1)) || (*pbVar3 == *(byte *)(param_1 + 1))) break;
  }
  if (*param_1 == 0) {
    *param_1 = iVar2;
  }
  if (pbVar3 == (byte *)0x0) {
    if (*(byte *)(param_1 + 1) < 0xf0) {
      uVar1 = 0x42;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    iVar2 = FUN_0c310bd4(0xc);
    if (iVar2 != 0) {
      iVar2 = (uint)*pbVar3 + (uint)*(ushort *)(param_1 + 2) * 0x10000;
      if ((pbVar3[1] & 2) == 0) {
        if ((pbVar3[1] & 1) == 0) {
          *(undefined1 *)((int)param_1 + 6) = 10;
          auStack_1c[0] = (undefined1)iVar2;
          FUN_0c3235b4(iVar2,0x887a03c,auStack_1c,1,&UNK_0c3a05f1);
        }
        else {
          FUN_0c323638(param_1,iVar2,6);
        }
      }
      else {
        FUN_0c323608(param_1,iVar2,0xd);
      }
      return 0;
    }
    FUN_0c320504(pbVar3,1);
    uVar1 = 0;
  }
  renderPage(param_1,uVar1,1);
  return 1;
}


