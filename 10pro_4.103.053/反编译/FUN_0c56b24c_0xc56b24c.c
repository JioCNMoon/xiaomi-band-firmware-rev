// FUN_0c56b24c @ 0xc56b24c  (thumb)

void FUN_0c56b24c(int param_1,char *param_2)

{
  char cVar1;
  char acStack_e8 [8];
  undefined1 auStack_e0 [192];
  undefined4 uStack_20;
  
  cVar1 = *param_2;
  if ((cVar1 == '\x02') && (param_2[8] == '\x05')) {
    func_0x0c596e18(acStack_e8,0,0xd0);
    uStack_20 = 0x10000;
    acStack_e8[0] = cVar1;
    func_0x0c595e30(auStack_e0,param_2 + 8,0xc0);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x10),acStack_e8,uRam2cdbc2a0);
  }
  return;
}


