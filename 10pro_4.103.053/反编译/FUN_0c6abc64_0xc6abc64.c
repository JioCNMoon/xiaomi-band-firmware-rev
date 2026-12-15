// FUN_0c6abc64 @ 0xc6abc64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int * FUN_0c6abc64(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (iRam20108c5c == 0) {
    return param_1;
  }
  piVar1 = (int *)FUN_0c6aaf18();
  piVar5 = piRam20108c50;
  if (param_1 == (int *)0x0) {
joined_r0x0c6abca0:
    if (piVar5 == (int *)0x0) {
      return piVar1;
    }
  }
  else {
    piVar5 = (int *)param_1[1];
    if (piVar5 == piRam20108c50) {
      if (piVar5 == (int *)0x0) {
        return piVar1;
      }
      if ((iRam20108c54 != 0) && (*param_1 != 0)) {
        piVar1 = (int *)FUN_0ca4ed90(iRam20108c54,*param_1,(int)piVar5 << 3);
        piVar5 = piVar1;
        goto joined_r0x0c6abca0;
      }
    }
  }
  iVar2 = (**(code **)(iRam20108c5c + 0x70))(0x20108c58,param_1);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_0ca4ef40(3,0,0x2cc67ee0,0x2cc68e54,0x2cdcfcd0,iVar2);
    return piVar1;
  }
  FUN_0c6aaf18();
  iVar2 = ps_record_2(1,8);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = (**(code **)(iRam20108c5c + 0x5c))(0x20108c58,iVar2 + 4);
    if (iVar3 == 0) {
      iVar3 = FUN_0c8eea70(0xc6ab489,iVar2,0xc6ab1dd,iVar2);
      if (iVar3 == 0) goto LAB_0c6abcde;
      FUN_0c6a9588(*(undefined4 *)(iVar2 + 4));
      FUN_0ca57f88(iVar2);
      iVar3 = -0x3ea;
    }
    else {
      FUN_0ca57f88(iVar2);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc67f1c,0x2cc68e54,0x2cdcfcd0,iVar3);
LAB_0c6abcde:
  if (param_1 != (int *)0x0) {
    param_1 = (int *)param_1[2];
  }
  puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  else {
    *puVar4 = 0x100003;
    puVar4[1] = param_1;
    puVar4[2] = 0;
    piVar1 = (int *)FUN_0c8f71f0();
    FUN_0ca57f88(puVar4);
  }
  return piVar1;
}


