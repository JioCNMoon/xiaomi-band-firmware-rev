// FUN_0c6f4914 @ 0xc6f4914  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f49cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4a86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4aa4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f4a8a) */
/* WARNING: Removing unreachable block (ram,0x0c6f4a98) */
/* WARNING: Removing unreachable block (ram,0x0c6f49d0) */
/* WARNING: Removing unreachable block (ram,0x0c6f4a58) */
/* WARNING: Removing unreachable block (ram,0x0c6f49fc) */
/* WARNING: Removing unreachable block (ram,0x0c6f4aa8) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c6f4914(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc771dc,0x2cc0608c,0x2cdd4fc4);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc77200,0x2cc0608c,0x2cdd4fc4);
    }
    else if (*(int *)(param_2 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc77264,0x2cc0608c,0x2cdd4fc4);
    }
    else if (*(int *)(param_2 + 8) == 0) {
      FUN_0ca4ef40(3,0,0x2cc77298,0x2cc0608c,0x2cdd4fc4);
    }
    else {
      if (*(int *)(param_2 + 0xc) != 0) {
        if (param_1 == 104.0) {
          func_0x0c5964b8(*(int *)(param_2 + 4),2);
          iVar1 = *(int *)(param_2 + 0x1c);
        }
        fVar4 = (104.0 - param_1) / 80.0;
        fVar3 = fVar4 * 255.0;
        func_0x0c596708(iVar1,(uint)(0.0 < fVar3) * (int)fVar3 & 0xff,0);
        iVar1 = (int)(-fVar4 * 64.0 + 144.0);
        if (*(int *)(param_2 + 0x9c) < 1) {
          iVar2 = 0x100;
        }
        else {
          iVar2 = (iVar1 << 8) / *(int *)(param_2 + 0x9c);
        }
        func_0x0c597708(*(undefined4 *)(param_2 + 4),iVar2);
        func_0x0c596248(*(undefined4 *)(param_2 + 4),iVar1);
        (*(code *)0x1c02afdd)(*(undefined4 *)(param_2 + 4),2,0,(int)param_1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc772d0,0x2cc0608c,0x2cdd4fc4);
    }
  }
  return;
}


