// FUN_0c5e3144 @ 0xc5e3144  (thumb)

void FUN_0c5e3144(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_50 [40];
  undefined4 uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (*param_2 == '\x01') {
    cVar1 = param_2[10];
    if (cVar1 == '\x03') {
      FUN_0ca4ef40(6,0,0x2cc3e2a4,0x2cc3e0b0);
      if ((ushort)(*(short *)(param_2 + 8) - 9U) < 2) {
        FUN_0c5e2bb0(param_1,0);
        *(undefined1 *)(param_1 + 0x45) = 1;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        FUN_0c54f0a8(param_1,0x2ce0a828,0,0,1);
      }
    }
    else if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      FUN_0ca4ef40(6,0,0x2cc3d884,0x2cc3e0b0);
      FUN_0c5e2bb0(param_1,1,0);
      uStack_1c = (uint)*(byte *)(param_1 + 0x45);
      if (uStack_1c == 1) {
        *(undefined1 *)(param_1 + 0x45) = 0;
        uStack_20 = 0x2ce0a828;
        uStack_28 = 0;
        (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0);
        return;
      }
    }
  }
  else if ((*param_2 == '\x02') && (*(short *)(param_2 + 8) == 0x90a)) {
    FUN_0ca4ef40(6,0,0x2cc3e2b0,0x2cc3e0b0);
    func_0x0c596e18(param_1 + 0x48,0,0x100);
    iVar2 = *piRam20104194;
    *(undefined1 *)(piRam20104194 + 4) = 1;
    (**(code **)(iVar2 + 4))();
    func_0x0c596e18(auStack_50,0,0x38);
    uStack_1c = CONCAT31(uStack_1c._1_3_,1);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x28),auStack_50,uRam2ce0a78c);
  }
  return;
}


