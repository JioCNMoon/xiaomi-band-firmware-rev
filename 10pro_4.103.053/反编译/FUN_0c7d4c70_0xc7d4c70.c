// FUN_0c7d4c70 @ 0xc7d4c70  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d4d46: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d4d4a) */

void FUN_0c7d4c70(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  
  if (param_3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d9bc,0x2cc91f4c);
    return;
  }
  cVar2 = func_0x0c596100(param_2,0,0x27);
  if (cVar2 == '\x01') {
    uVar4 = 0;
SUB_0c596d90:
    (*(code *)0x2c5cf9)(param_2,uVar4,0,1);
    return;
  }
  if ((piRam2011213c == (int *)0x0) &&
     (piRam2011213c = (int *)func_0x0c596910(0x28), piRam2011213c == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca1e94,0x2cca1904);
  }
  else {
    piVar5 = piRam2011213c;
    iVar3 = *piRam2011213c;
    piRam2011213c[1] = param_2;
    if (iVar3 != 0) {
      FUN_0c7a8928();
      piVar5 = piRam2011213c;
      *piRam2011213c = 0;
    }
    iVar3 = FUN_0c7a88c0(piVar5);
    piVar1 = piRam2011213c;
    *piVar5 = iVar3;
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      func_0x0c596b38(piVar1);
      piRam2011213c = (int *)0x0;
    }
    else {
      *(undefined1 *)(piVar1 + 9) = 0;
      (**(code **)(iVar3 + 0x40))(iVar3,0xc7d3045,piVar1[1],0);
      (**(code **)(*piRam2011213c + 0x28))(*piRam2011213c,0xc7d3061,piRam2011213c[1],0);
      (**(code **)(*piRam2011213c + 0x78))(*piRam2011213c,0xc7d2e25,piRam2011213c[1],0);
      piRam2011213c[2] = *param_3;
      FUN_0c7d32f8(param_2);
      *(undefined1 *)(piRam2011213c + 9) = 1;
      cVar2 = func_0x0c596100(param_2,0,0x27);
      if (cVar2 == '\x01') {
        uVar4 = uRam20104fca;
        if (cRam20104fc8 == '\0') {
          cRam20104fc8 = '\x01';
          uRam20104fca = func_0x0c596978(&UNK_0c5f7f59);
          uVar4 = uRam20104fca;
        }
        goto SUB_0c596d90;
      }
    }
  }
  return;
}


