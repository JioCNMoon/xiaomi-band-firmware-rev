//  @ 0xc286b0c  (thumb)

void FUN_0c286b0c(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x18);
  if ((((*pcVar3 == '\t') && (pcVar3[0xb] == '\0')) && (pcVar3[6] != '\0')) &&
     (((pcVar3[7] == '\x02' && (iVar1 = func_0x0c3db5e8(0x220006), iVar1 != 0)) &&
      ((pcVar3[0xc] != '\0' && (iVar2 = func_0x0c06674e(iVar1 + 0xc,pcVar3 + 0xd,6), iVar2 != 0)))))
     ) {
    func_0x0c06b0e8(6,0x2c6c22a2,0x2c624167,0x2c6c3e54,pcVar3[0x12],pcVar3[0x11],pcVar3[0x10],
                    pcVar3[0xf],pcVar3[0xe],pcVar3[0xd],*(undefined1 *)(iVar1 + 0x11),
                    *(undefined1 *)(iVar1 + 0x10),*(undefined1 *)(iVar1 + 0xf),
                    *(undefined1 *)(iVar1 + 0xe),*(undefined1 *)(iVar1 + 0xd),
                    *(undefined1 *)(iVar1 + 0xc));
  }
  return;
}


