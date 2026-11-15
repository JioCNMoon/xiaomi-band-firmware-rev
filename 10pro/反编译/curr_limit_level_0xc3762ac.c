// curr_limit_level @ 0xc3762ac  (FUN_0c3a2658)

void curr_limit_level(int param_1,char *param_2)

{
  char cVar1;
  char acStack_e0 [8];
  undefined1 auStack_d8 [184];
  undefined1 uStack_20;
  
  cVar1 = *param_2;
  if ((cVar1 == '\x02') && (param_2[8] == '\x05')) {
    func_0x0c4c8980(acStack_e0,0,200);
    uStack_20 = 0xe;
    acStack_e0[0] = cVar1;
    func_0x0c4c8db0(auStack_d8,param_2 + 8,0xb8);
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0x30),acStack_e0,uRam2cd11308);
  }
  return;
}


