//  @ 0xc08d720  (thumb)

int FUN_0c08d720(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
LAB_0c08d744:
    uVar5 = *(undefined4 *)(param_2 + 4);
    puVar1 = (undefined4 *)func_0x0c08a9b8(iVar4,uVar5);
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)func_0x0c08a9b8(iVar4,0x44);
      if (piVar2 != (int *)0x0) {
        func_0x0c08a8ca(piVar2,0x2c);
        func_0x0c08a8ca(puVar1,uVar5);
        *piVar2 = param_1;
        piVar2[1] = param_2;
        piVar2[2] = (int)&UNK_0c10a23b;
        piVar2[3] = (int)&UNK_0c10a251;
        piVar2[4] = (int)&UNK_0c10dbb9;
        piVar2[5] = (int)&UNK_0c10dbf5;
        piVar2[6] = (int)&UNK_0c109acd;
        piVar2[7] = (int)&UNK_0c10a267;
        piVar2[8] = (int)&UNK_0c109ae7;
        piVar2[9] = (int)&UNK_0c10d033;
        piVar2[10] = (int)&UNK_0c10a1b9;
        piVar2[0xb] = (int)&UNK_0c109a9b;
        piVar2[0xc] = (int)&UNK_0c109aa5;
        piVar2[0xd] = (int)&UNK_0c109aaf;
        piVar2[0xe] = (int)&UNK_0c109ab9;
        piVar2[0xf] = (int)&UNK_0c109ac3;
        piVar2[0x10] = (int)&UNK_0c109d1d;
        *puVar1 = piVar2;
        if (*(code **)(param_2 + 0x10) != (code *)0x0) {
          iVar3 = iRam20098158;
          if (0xfe00 < iRam20098158 - 0x200U) {
            iVar3 = 0x1000;
          }
          iVar3 = (**(code **)(param_2 + 0x10))(puVar1,iVar3);
          if (iVar3 != 0) {
            func_0x0c083ac8(iVar4,0x2c6235ad,param_1 + 0x19c);
            goto LAB_0c08d7f2;
          }
          *puVar1 = piVar2;
        }
        *(undefined4 **)(param_1 + 8) = puVar1;
        iVar3 = func_0x0c08ae70(iVar4,iVar4 + 0x60);
        if (iVar3 != 0) {
LAB_0c08d7f2:
          func_0x0c47784c(iVar4,puVar1);
          func_0x0c47784c(iVar4,piVar2);
          return iVar3;
        }
        goto LAB_0c08d738;
      }
      func_0x0c47784c(iVar4,puVar1);
    }
    func_0x0c477564(iVar4);
    iVar4 = -1;
  }
  else {
    if (*(int *)(**(int **)(param_1 + 8) + 4) != param_2) {
      sport_response();
      goto LAB_0c08d744;
    }
LAB_0c08d738:
    iVar4 = 0;
  }
  return iVar4;
}


