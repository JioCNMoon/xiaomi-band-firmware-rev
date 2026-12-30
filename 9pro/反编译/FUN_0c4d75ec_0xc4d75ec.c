// FUN_0c4d75ec @ 0xc4d75ec  (thumb)

int * FUN_0c4d75ec(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0c0ec354(*(undefined4 *)(param_2 + 0x4c));
  piVar4 = *(int **)(param_2 + 0x54);
  if (piVar4 != (int *)(param_2 + 0x50)) {
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    piVar4[1] = 0;
    *piVar4 = 0;
    activity_widget_create(*(undefined4 *)(param_2 + 0x4c));
    iVar3 = piVar4[3];
    iVar2 = piVar4[4];
    *param_1 = piVar4[2];
    param_1[1] = iVar3;
    param_1[2] = iVar2;
    FUN_0c0e0aa0(piVar4);
    return param_1;
  }
  activity_widget_create(*(undefined4 *)(param_2 + 0x4c));
  iVar2 = iRam00000010;
  iVar3 = iRam0000000c;
  *param_1 = iRam00000008;
  param_1[1] = iVar3;
  param_1[2] = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc4d763e);
  (*pcVar1)();
}


