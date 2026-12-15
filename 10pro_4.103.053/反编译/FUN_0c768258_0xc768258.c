// FUN_0c768258 @ 0xc768258  (thumb)

void FUN_0c768258(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(0x30);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    iVar2 = FUN_0c768198();
    *(undefined1 *)(piVar1 + 8) = 1;
    piVar1[2] = iVar2;
    piVar1[7] = param_3;
    *(undefined1 *)(piVar1 + 3) = 0;
    *(undefined1 *)((int)piVar1 + 0xe) = 0xff;
    func_0x0c597580(piVar1 + 4,0x20);
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = piVar1[2];
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x34))(iVar2,&UNK_0c768375,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x40))(piVar1[2],&UNK_0c76839d,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x38))(piVar1[2],&UNK_0c76834d,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x3c))(piVar1[2],&UNK_0c768339,param_2,piVar1);
      (**(code **)(piVar1[2] + 0x4c))(piVar1[2],0xc768325,param_2,piVar1);
    }
    FUN_0c76a3bc(piVar1);
    *(undefined1 *)((int)piVar1 + 0x21) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddbfa8);
  return;
}


