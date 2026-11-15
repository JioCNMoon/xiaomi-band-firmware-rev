// __brightness_setmode @ 0xc4e0056  (FUN_0c3a2658)

void __brightness_setmode(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  puVar1 = *(undefined1 **)(param_2 + 0xb00);
  if ((puVar1 != (undefined1 *)0x0) && (*param_1 == '\x04')) {
    pcVar2 = param_1 + 0x4c;
    func_0x0c4e54c0(pcVar2,*puVar1,param_3,4,param_4);
    func_0x0c4e54b0(pcVar2,1);
    func_0x0c4e5490(pcVar2,puVar1);
    func_0x0c4e54a0(pcVar2,puVar1 + 1);
    func_0x0c4e5458(pcVar2,*(undefined4 *)(puVar1 + 0x40));
    func_0x0c4e54d0(pcVar2,0);
    param_1[0x60] = puVar1[0x44];
    return;
  }
  return;
}


