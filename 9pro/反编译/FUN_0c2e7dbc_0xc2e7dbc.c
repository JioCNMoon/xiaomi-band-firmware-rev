//  @ 0xc2e7dbc  (thumb)

void FUN_0c2e7dbc(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  bool bVar3;
  
  if ((((param_1 != 0) && (pcVar2 = *(char **)(param_1 + 0x18), pcVar2 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) && (param_2 != 0)) {
    if (*pcVar2 == '\0') {
      bVar3 = (int)((uint)(byte)pcVar2[4] << 0x1e) < 0;
      if (bVar3) {
        uVar1 = 2;
      }
      else {
        uVar1 = 1;
      }
      if (bVar3) {
        *(char *)(param_2 + 1) = (char)uVar1;
        uVar1 = *(undefined4 *)(pcVar2 + 8);
      }
      if (!bVar3) {
        *(char *)(param_2 + 1) = (char)uVar1;
      }
      if (bVar3) {
        *(undefined4 *)(param_2 + 0xc) = uVar1;
      }
      *(byte *)(param_2 + 2) = (pcVar2[4] & 1U) + 1;
      bRam200d16f4 = (byte)(((uint)(byte)pcVar2[4] << 0x1c) >> 0x1e);
      func_0x0c4349f0(0x200d10f4,pcVar2 + 0xc,8);
      func_0x0c06b0e8(6,0x2c6e92d5,0x2c6e92a0,0x2c6ebd9e,*(undefined1 *)(param_2 + 1),
                      *(undefined1 *)(param_2 + 2),*(undefined4 *)(param_2 + 0xc),bRam200d16f4,
                      0x200d10f4);
      if (pcRam200d1274 != (code *)0x0) {
        (*pcRam200d1274)(*(char *)(param_2 + 2) == '\x02');
      }
      func_0x0c099a74(0x200d17b8,&UNK_0c367d91,500,0,0,0);
    }
    else if (*pcVar2 == '\x01') {
      bRam200d19d1 = pcVar2[4] & 1;
      *(byte *)(param_2 + 9) = bRam200d19d1;
      if ((int)((uint)(byte)pcVar2[4] << 0x1d) < 0) {
        func_0x0c06b0e8(6,0x2c6e9334,0x2c6e92a0,0x2c6ebd9e,pcVar2 + 6,(int)pcVar2[5]);
        func_0x0c45f08c(0x2c5e5d58,pcVar2 + 6);
        func_0x0c071208();
        iRam200ca9e0 = (int)pcVar2[5];
      }
    }
    func_0x0c3b466c(7,0);
  }
  return;
}


