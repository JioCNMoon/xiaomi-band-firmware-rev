//  @ 0xc365d30  (thumb)

void FUN_0c365d30(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1[0x47] - 1U < 3) {
    *(undefined1 *)(param_1 + 0x4b) = 1;
    FUN_0c35e5e0(1,0x2c7125a9,0x2c6d07be,0x250,param_1[6]);
    (**(code **)(*param_1 + 0x30))(param_1,0x2c74048b);
    if (param_1[0x4e] != param_1[0x4f]) {
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c6d07be,0x252,0x2c712611,0x2c7125e6,0x2c5e8ede,0x2c7125d0);
      func_0x0c064b8a(0x2c71240e,0x252,0);
    }
    (**(code **)(*(int *)param_1[0x6e] + 0x20))((int *)param_1[0x6e],1);
    (**(code **)(*param_1 + 0x48))(param_1);
    func_0x0c3a9504();
    (**(code **)(*param_1 + 0x48))(param_1);
    func_0x0c3a5da4();
    *(undefined1 *)(param_1 + 0x4b) = 0;
  }
  piVar2 = (int *)param_1[0x52];
  while (piVar2 != param_1 + 0x53) {
    FUN_0c35baf8(*(undefined4 *)(param_1[0x4a] + 0x14),param_1[0x4a],piVar2[8],piVar2[9]);
    piVar1 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar4 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar4);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  func_0x0c4696cc(param_1[0x53]);
  param_1[0x52] = (int)piVar2;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  func_0x0c0961e8(param_1 + 0x55,0);
  func_0x0c0961e8(param_1 + 0x76,0);
  if (*(char *)(*(int *)(iRam200d280c + 4) + 1) != '\0') {
    (**(code **)(*param_1 + 0x4c))(param_1);
  }
  func_0x0c094f0c(param_1 + 0x65);
  param_1[0x47] = 4;
  func_0x0c3ab000(param_1[0x51],0,1);
  FUN_0c35e5e0(1,0x2c712633,0x2c6d07be,0x26b,param_1[6]);
  return;
}


