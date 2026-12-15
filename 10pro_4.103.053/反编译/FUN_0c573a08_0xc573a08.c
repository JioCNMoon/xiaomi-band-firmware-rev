// FUN_0c573a08 @ 0xc573a08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5739c6) */
/* WARNING: Removing unreachable block (ram,0x0c5737f8) */
/* WARNING: Removing unreachable block (ram,0x0c573802) */
/* WARNING: Removing unreachable block (ram,0x0c5739cc) */

int * FUN_0c573a08(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  if ((*(char *)((int)param_2 + 0xb) == '\0') && (*(char *)((int)param_2 + 0x16) == '\0')) {
    return param_1;
  }
  piVar5 = (int *)FUN_0c570828(param_1,param_2,*param_2,0);
  if (piVar5 == (int *)0x0) {
    uStack_20 = *param_2;
    piVar5 = (int *)FUN_0ca4ef40(3,0,0x2cc32a08,0x2cc32858);
    return piVar5;
  }
  cVar1 = *(char *)((int)param_2 + 0x16);
  if ((cVar1 != '\0') && ((char)param_1[0x18] != cVar1)) {
    *(char *)(param_1 + 0x18) = cVar1;
    *(undefined1 *)((int)param_1 + 0x5d) = 1;
    if (*(char *)((int)param_1 + 0xe) != '\x02') {
      *(undefined1 *)((int)param_1 + 0xf) = 1;
      if (*(char *)((int)param_2 + 0xb) == '\0') {
        return piVar5;
      }
      *(char *)((int)param_1 + 0x26) = *(char *)((int)param_2 + 0xb);
      *(undefined1 *)((int)param_1 + 0x25) = 1;
      goto LAB_0c573a50;
    }
    piVar5 = (int *)FUN_0c5737dc(param_1,1);
  }
  if (*(char *)((int)param_2 + 0xb) == '\0') {
    return piVar5;
  }
  *(char *)((int)param_1 + 0x26) = *(char *)((int)param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  uVar2 = uRam2cdbc980;
  if (*(char *)((int)param_1 + 0xe) == '\x02') {
    uVar4 = uRam2ce0805c;
    if (*(code **)(*param_1 + 0x4c) != (code *)0xc5709f5) {
      uVar4 = (**(code **)(*param_1 + 0x4c))(param_1,3);
    }
    iVar3 = FUN_0ca284b8(uVar4,0x407,0x1b6);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32858,uVar4);
    }
    else {
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uVar6 = FUN_0ca28e80(iVar3,&uStack_40,0x18);
      if ((int)uVar6 == 0x18) {
        FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar6 >> 0x20),param_1[6],0,0);
        FUN_0ca2a76c(iVar3,param_1 + 7,uVar2);
        FUN_0ca2661c(iVar3);
        if (-1 < param_1[5]) {
          uStack_44 = 0;
          uStack_48 = 3;
          FUN_0c287554(param_1[5],&uStack_48,uRam2ce0a79c);
        }
        return (int *)0x0;
      }
      FUN_0c572708(param_1,3,uVar2,&uStack_40);
      FUN_0ca27eb8(iVar3,extraout_r1,0,0,0);
      FUN_0ca2a76c(iVar3,&uStack_40,0x18);
      FUN_0ca4ef40(3,0,0x2cc329d0,0x2cc32858);
      FUN_0ca2661c(iVar3);
    }
    return (int *)0xffffffff;
  }
LAB_0c573a50:
  *(undefined1 *)((int)param_1 + 0xf) = 1;
  return piVar5;
}


