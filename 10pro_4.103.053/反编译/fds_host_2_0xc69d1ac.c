// fds_host_2 @ 0xc69d1ac  (thumb)

void fds_host_2(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6546c,0x2cc65e90,0x2cdcf2a8);
  }
  else if (piRam20108b4c != (int *)0x0) {
    *(undefined1 *)(piRam20108b4c + 1) = 0;
    func_0x0c5972e8();
    piVar1 = piRam20108b4c;
    iVar2 = *piRam20108b4c;
    *(undefined1 *)(piRam20108b4c + 1) = 1;
    piVar1[2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d1e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x80))(iVar2,&UNK_0c69d215,param_1,0);
    return;
  }
  return;
}


