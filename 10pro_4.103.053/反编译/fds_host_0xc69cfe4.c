// fds_host @ 0xc69cfe4  (thumb)

void fds_host(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6537c,0x2cc65e90,0x2cdcf274);
  }
  else if (piRam20108b48 != (int *)0x0) {
    *(undefined1 *)(piRam20108b48 + 1) = 0;
    func_0x0c5972e8();
    piVar1 = piRam20108b48;
    iVar2 = *piRam20108b48;
    *(undefined1 *)(piRam20108b48 + 1) = 1;
    piVar1[2] = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c69d01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x7c))(iVar2,&UNK_0c69d049,param_1,0);
    return;
  }
  return;
}


