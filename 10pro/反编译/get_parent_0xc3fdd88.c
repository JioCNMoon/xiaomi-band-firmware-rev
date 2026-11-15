// get_parent @ 0xc3fdd88  (FUN_0c3a2658)

void get_parent(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = *(char **)(param_1 + 0x18);
  if (((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (param_2 != 0)) {
    if (*pcVar3 == '\0') {
      bVar4 = (pcVar3[4] & 2U) == 0;
      iVar2 = param_2;
      if (bVar4) {
        iVar2 = 1;
      }
      uVar1 = (undefined1)iVar2;
      if (!bVar4) {
        uVar1 = 2;
      }
      *(undefined1 *)(param_2 + 1) = uVar1;
      *(byte *)(param_2 + 2) = (pcVar3[4] & 1U) + 1;
      uRam2010c98c = *(undefined4 *)(pcVar3 + 0xc);
      uRam2010c990 = *(undefined4 *)(pcVar3 + 0x10);
      bRam2010c9b5 = (byte)(((uint)(byte)pcVar3[4] << 0x1c) >> 0x1e);
      func_0x0c130d20(6,0x2cb87914,0x2cb877e8,0x2cd19730,*(undefined1 *)(param_2 + 1),
                      *(undefined1 *)(param_2 + 2),((uint)(byte)pcVar3[4] << 0x1c) >> 0x1e);
      if (*(char *)(param_2 + 1) == '\x01') {
        func_0x0c3f8b00();
      }
      if (pcRam2010c984 != (code *)0x0) {
        (*pcRam2010c984)(*(char *)(param_2 + 1) == '\x02');
      }
    }
    else if (*pcVar3 == '\x01') {
      *(byte *)(param_2 + 0xc) = pcVar3[4] & 1;
      func_0x0c9a5600();
      if ((int)((uint)(byte)pcVar3[4] << 0x1d) < 0) {
        func_0x0c130d20(6,0x2cb8794c,0x2cb877e8,0x2cd19730,pcVar3 + 6,(int)pcVar3[5]);
        func_0x0c142610(0x2cb2a560,pcVar3 + 6,1);
        func_0x0c134880();
        iRam2010c9b0 = (int)pcVar3[5];
      }
    }
    func_0x0c981584(9,0);
  }
  return;
}


