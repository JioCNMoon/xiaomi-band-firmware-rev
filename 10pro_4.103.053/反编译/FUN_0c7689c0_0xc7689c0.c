// FUN_0c7689c0 @ 0xc7689c0  (thumb)

void FUN_0c7689c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(0x30);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    iVar2 = FUN_0c768198();
    piVar1[2] = iVar2;
    *(undefined1 *)(piVar1 + 3) = 1;
    *(undefined1 *)(piVar1 + 8) = 1;
    *(undefined1 *)((int)piVar1 + 0xe) = 0xff;
    func_0x0c597580(piVar1 + 4,0x20);
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = piVar1[2];
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x34))(iVar2,&UNK_0c768ad1,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x40))(piVar1[2],&UNK_0c768abd,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x38))(piVar1[2],&UNK_0c768aa9,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x3c))(piVar1[2],&UNK_0c768a95,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x4c))(piVar1[2],&UNK_0c768a81,param_2,piVar1);
    }
    FUN_0c76a3bc(piVar1);
    *(undefined1 *)((int)piVar1 + 0x21) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddc01c);
  return;
}


