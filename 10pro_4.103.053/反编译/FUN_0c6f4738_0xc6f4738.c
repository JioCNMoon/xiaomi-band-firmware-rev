// FUN_0c6f4738 @ 0xc6f4738  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f4834: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4858: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4868: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f485c) */
/* WARNING: Removing unreachable block (ram,0x0c6f4838) */
/* WARNING: Removing unreachable block (ram,0x0c6f486c) */

void FUN_0c6f4738(float param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc771dc,0x2cc0608c,0x2cdd4fdc);
  }
  else if (*(int *)(param_2 + 0x1c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc77200,0x2cc0608c,0x2cdd4fdc);
  }
  else if (*(int *)(param_2 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc77264,0x2cc0608c,0x2cdd4fdc);
  }
  else if (*(int *)(param_2 + 8) == 0) {
    FUN_0ca4ef40(3,0,0x2cc77298,0x2cc0608c,0x2cdd4fdc);
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_0ca4ef40(3,0,0x2cc772d0,0x2cc0608c,0x2cdd4fdc);
      return;
    }
    iVar1 = func_0x0c597210(*(int *)(param_2 + 0x1c),1);
    if (iVar1 != 0) {
      if (param_1 == 104.0) {
        func_0x0c5964b8(*(undefined4 *)(param_2 + 4),2);
        uVar2 = *(undefined4 *)(param_2 + 8);
      }
      else {
        fVar6 = (param_1 - 104.0) * 0.00390625;
        fVar4 = fVar6 * 255.0;
        func_0x0c596708(*(undefined4 *)(param_2 + 0x1c),(uint)(0.0 < fVar4) * (int)fVar4 & 0xff,0);
        iVar5 = (int)(-fVar6 * 80.0 + 144.0);
        if (*(int *)(param_2 + 0x9c) < 1) {
          iVar3 = 0x100;
        }
        else {
          iVar3 = (iVar5 << 8) / *(int *)(param_2 + 0x9c);
        }
        func_0x0c597708(*(undefined4 *)(param_2 + 4),iVar3);
        func_0x0c596248(*(undefined4 *)(param_2 + 4),iVar5);
        func_0x0c597290(*(undefined4 *)(param_2 + 4),2,0,(int)param_1);
        if (param_1 != 360.0) {
          return;
        }
        func_0x0c5964b8(iVar1,1);
        uVar2 = *(undefined4 *)(param_2 + 4);
      }
      (*(code *)0x1c029299)(uVar2,1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc7730c,0x2cc0608c,0x2cdd4fdc);
  }
  return;
}


