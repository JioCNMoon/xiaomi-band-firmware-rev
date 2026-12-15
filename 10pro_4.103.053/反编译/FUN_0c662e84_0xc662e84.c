// FUN_0c662e84 @ 0xc662e84  (thumb)

void FUN_0c662e84(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_70 [84];
  
  if (param_2 != 0) {
    piVar1 = (int *)func_0x0c596910(0xe8);
    piRam20106e80 = piVar1;
    if (piVar1 != (int *)0x0) {
      *(int **)(param_1 + 0x44) = piVar1;
      iVar2 = FUN_0c661228();
      piVar1[1] = iVar2;
      piVar1 = piRam20106e80;
      piVar4 = (int *)piRam20106e80[1];
      if (piVar4 == (int *)0x0) {
        func_0x0c596b38(piRam20106e80);
        piRam20106e80 = piVar4;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      else {
        *piRam20106e80 = param_2;
        if (param_3 == (undefined1 *)0x0) {
          FUN_0ca4ef40(6,0,0x2cc595a0,0x2cc59350,0x2cdcbbc4);
        }
        else {
          piVar1[3] = *(int *)(param_3 + 4);
          *(undefined1 *)(piVar1 + 2) = *param_3;
          iVar2 = FUN_0c89472c(param_2);
          piVar4 = piRam20106e80;
          piVar1[4] = iVar2;
          FUN_0c895e70(piVar4[4],1);
          FUN_0c895e30(piRam20106e80[4],1);
          piVar1 = piRam20106e80;
          FUN_0c6627a0(auStack_70,piRam20106e80,0);
          func_0x0c595e30(piVar1 + 6,auStack_70,0x50);
          piVar1 = piRam20106e80;
          FUN_0c66259c(auStack_70,piRam20106e80,piRam20106e80[4]);
          func_0x0c595e30(piVar1 + 0x1a,auStack_70,0x50);
          FUN_0c894748(piRam20106e80[4],piRam20106e80 + 6);
          FUN_0c894748(piRam20106e80[4],piRam20106e80 + 0x1a);
          FUN_0c899f04(piRam20106e80[4],1);
          if ((char)piRam20106e80[2] == '\x01') {
            FUN_0c894fec(piRam20106e80[4],1);
            uVar3 = FUN_0c895424(piRam20106e80[4]);
            FUN_0c885c28(uVar3,2);
            FUN_0c885e8c(uVar3,1);
            func_0x0c597290(uVar3,8,0xfffffffc,0);
          }
          else {
            FUN_0c894cf0(piRam20106e80[4]);
            uVar3 = FUN_0c895424(piRam20106e80[4]);
            FUN_0c885c28(uVar3,2);
            FUN_0c885e8c(uVar3,1);
            func_0x0c597290(uVar3,8,0xfffffffc,0);
          }
          piVar1 = piRam20106e80 + 1;
          piRam20106e80[5] = 0;
          (**(code **)(*piVar1 + 0x58))(*piVar1,0xc662c01,param_2);
          (**(code **)(piRam20106e80[1] + 0x48))(piRam20106e80[1],2);
          *(undefined1 *)(piRam20106e80 + 0x39) = 1;
        }
      }
    }
    return;
  }
  return;
}


