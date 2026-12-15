// fds_host_3 @ 0xc69d858  (thumb)

void fds_host_3(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc655e8,0x2cc65e90,0x2cdcf2e8);
  }
  else if (puRam20108b50 != (undefined4 *)0x0) {
    *(undefined1 *)(puRam20108b50 + 2) = 0;
    func_0x0c5972e8();
    func_0x0c595e00(*puRam20108b50,0,0x1c);
    FUN_0c69d6e8(param_1,*puRam20108b50);
    puVar1 = puRam20108b50;
    iVar2 = puRam20108b50[1];
    *(undefined1 *)(puRam20108b50 + 2) = 1;
    puVar1[3] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x48))(iVar2,0xc69d3b9,param_1,0);
    return;
  }
  return;
}


