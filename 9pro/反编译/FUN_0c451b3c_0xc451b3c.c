// FUN_0c451b3c @ 0xc451b3c  (thumb)

int FUN_0c451b3c(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [20];
  
  if (((*(char *)(param_2 + 0x206) != '\0') && (*(char *)(param_2 + 0x158) == '\x02')) &&
     (bVar2 = *(byte *)(param_2 + 0x178) & 1, (*(byte *)(param_2 + 0x178) & 1) == 0)) {
    if (-1 < *(int *)(iRam200a1a08 + 8) << 0x1b) {
      return 4;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x174);
    *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 0x158);
    *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_2 + 0x15c);
    *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_2 + 0x160);
    func_0x0c4349c0((undefined4 *)(param_2 + 0x158),bVar2,0xc);
    func_0x0c4349c0(uVar3,bVar2,*(undefined4 *)(iRam200a1a08 + 0xc));
    *(undefined4 *)(param_2 + 0x15c) = uVar3;
  }
  if (*(uint *)(param_1 + 0x3c4) < 8) {
    if (((*(uint *)(param_1 + 0x3c8) & 0xfffeffff) == 0) ||
       ((int)*(uint *)(param_1 + 0x3c4) <= (int)*(uint *)(param_1 + 0x3c8) >> 0x10)) {
      *(byte *)(param_2 + 0x160) = *(byte *)(param_2 + 0x160) | 1;
      iVar1 = (**(code **)(iRam200a1a08 + 0x34))(param_1,param_2,0,param_4);
      if (iVar1 != 0) {
        *(byte *)(param_2 + 0x160) = *(byte *)(param_2 + 0x160) & 0xfe;
        return iVar1;
      }
      if (*param_4 == '\0') {
        return 0;
      }
      if (param_3 != 0) {
        return 0;
      }
      run_next_cb(auStack_38,param_1,5);
      return 0;
    }
    uVar3 = 0x2c77c980;
  }
  else {
    uVar3 = 0x2c77c945;
  }
  FUN_0c12f298(param_1,uVar3);
  return 0x23;
}


