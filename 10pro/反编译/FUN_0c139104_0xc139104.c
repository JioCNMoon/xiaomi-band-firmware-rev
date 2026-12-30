// FUN_0c139104 @ 0xc139104  (thumb)

void FUN_0c139104(int param_1,int *param_2,int *param_3,int *param_4)

{
  int extraout_r1;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c141b40();
  puVar2 = (undefined4 *)0x200f4c2c;
  for (piVar5 = (int *)iRam200f4c2c; iVar1 = iRam200f4c2c, piVar5 != (int *)0x0;
      piVar5 = (int *)*piVar5) {
    if (piVar5 == param_2) {
      puVar2 = (undefined4 *)0x0;
      FUN_0c124180(0x2cb2ac50,0x5f);
      iVar1 = extraout_r1;
      break;
    }
  }
  if (param_3 != (int *)0x0) {
    iVar3 = *param_2;
    piVar5 = (int *)param_2[1];
    if (piVar5 == (int *)0x0) {
      *param_3 = iVar3;
    }
    else {
      *piVar5 = iVar3;
    }
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar5;
    }
    if (*param_2 == 0) {
      if (param_4 == (int *)0x0) {
        FUN_0c124180(0x2cb2ac50,0x8f,0);
        uRam200f4c60 = 0x200f4c48;
        iRam200f4c30 = iRam200f4c2c;
        uRam200f4c78 = 0x200f4c60;
        uRam200f4c90 = 0x200f4c78;
        uRam200f4ca8 = 0x200f4c90;
        uRam200f4cc0 = 0x200f4ca8;
        uRam200f4cd8 = 0x200f4cc0;
        uRam200f4cf0 = 0x200f4cd8;
        uRam200f4d08 = 0x200f4cf0;
        uRam200f4d50 = 0x200f4d38;
        uRam200f4d20 = 0x200f4d08;
        uRam200f4d68 = 0x200f4d50;
        uRam200f4c48 = 0x200f4c30;
        uRam200f4d80 = 0x200f4d68;
        uRam200f4d38 = 0x200f4d20;
        uRam200f4d98 = 0x200f4d80;
        iRam200f4c2c = 0x200f4d98;
        return;
      }
      *param_4 = (int)piVar5;
    }
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x16) << 0x1f) < 0) {
    *(byte *)((int)param_2 + 0x16) = *(byte *)((int)param_2 + 0x16) | 2;
    truncated();
  }
  else {
    if ((param_1 != 0) && (piVar5 = *(int **)(param_1 + 0x44), piVar5 != (int *)0x0)) {
      if (param_2 == piVar5) {
        *(int *)(param_1 + 0x44) = param_2[2];
      }
      else {
        do {
          piVar4 = piVar5;
          piVar5 = (int *)piVar4[2];
          if (piVar5 == (int *)0x0) goto LAB_0c139172;
        } while (param_2 != piVar5);
        piVar4[2] = param_2[2];
      }
    }
LAB_0c139172:
    *param_2 = iVar1;
    param_2[2] = 0;
    *puVar2 = param_2;
    truncated();
  }
  return;
}


