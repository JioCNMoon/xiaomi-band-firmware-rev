// FUN_0c9e3dd8 @ 0xc9e3dd8  (thumb)

void FUN_0c9e3dd8(char *param_1)

{
  char cVar1;
  int iVar2;
  
  switch(*param_1) {
  case '\x01':
    iVar2 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8a88,1,param_1[8],*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x18));
    cVar1 = *param_1;
    break;
  case '\x02':
    iVar2 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8a98,2,param_1 + 8,*(undefined4 *)(param_1 + 0x48),
               *(undefined4 *)(param_1 + 0x50),param_1[0x54]);
    if (iVar2 < 1) {
      FUN_0c130d20(3,0x2ccb8aac,0x2ccb8a5c,0x2cdc0a30,param_1 + 8,iVar2);
      return;
    }
    goto code_r0x0c9e3e64;
  case '\x03':
  case '\x05':
    iVar2 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8ae4,*param_1,*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    cVar1 = *param_1;
    break;
  case '\x04':
    iVar2 = FUN_0c12a8bc(uRam20140a3c,0x100,0x2ccb8b04,4,*(undefined4 *)(param_1 + 8),param_1 + 0xc);
    if (iVar2 < 1) {
      FUN_0c130d20(3,0x2ccb8b10,0x2ccb8a5c,0x2cdc0a30,*(undefined4 *)(param_1 + 8),iVar2);
      return;
    }
code_r0x0c9e3e64:
    cVar1 = *param_1;
    break;
  default:
    iVar2 = 0;
    goto LAB_0c9e3e2e;
  }
  if (cVar1 == '\x05') {
    FUN_0c9e250c(uRam20140a3c,iVar2);
  }
LAB_0c9e3e2e:
  FUN_0c9e1adc(uRam20140a38,uRam20140a3c,iVar2);
  return;
}


