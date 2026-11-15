//  @ 0xc3e2238  (thumb)

void FUN_0c3e2238(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  switch(*param_1) {
  case '\x01':
    iVar3 = func_0x0c068350(uRam200d2968,0x100,0x2c757364,1,param_1[8],
                            *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
    if (iVar3 < 1) {
      pcVar2 = (char *)(uint)(byte)param_1[8];
      uVar1 = 0x2c757372;
code_r0x0c3e2280:
      func_0x0c06b0e8(3,uVar1,0x2c6eeaad,0x2c7587c5,pcVar2,iVar3);
      return;
    }
    break;
  case '\x02':
    pcVar2 = param_1 + 8;
    iVar3 = func_0x0c068350(uRam200d2968,0x100,0x2c7573a4,2,pcVar2,*(undefined4 *)(param_1 + 0x48),
                            *(undefined4 *)(param_1 + 0x50),param_1[0x54]);
    if (iVar3 < 1) {
      uVar1 = 0x2c7573b5;
      goto code_r0x0c3e2280;
    }
    break;
  case '\x03':
  case '\x05':
    iVar3 = func_0x0c068350(uRam200d2968,0x100,0x2c7573ea,*param_1,*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                            *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                            *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                            *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    if (iVar3 < 1) {
      pcVar2 = *(char **)(param_1 + 8);
      uVar1 = 0x2c75740a;
      goto code_r0x0c3e2280;
    }
    break;
  case '\x04':
    iVar3 = func_0x0c068350(uRam200d2968,0x100,0x2c757439,4,*(undefined4 *)(param_1 + 8),
                            param_1 + 0xc);
    if (iVar3 < 1) {
      pcVar2 = *(char **)(param_1 + 8);
      uVar1 = 0x2c757443;
      goto code_r0x0c3e2280;
    }
    break;
  default:
    iVar3 = 0;
  }
  if ((*param_1 == '\x05') && (cRam200d29c8 != '\0')) {
    FUN_0c3e2144(*puRam200d28c8,uRam200d2968,iVar3);
  }
  FUN_0c3e2144(uRam200d27f0,uRam200d2968,iVar3);
  return;
}


