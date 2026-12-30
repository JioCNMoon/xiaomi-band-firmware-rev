// FUN_0c0831d4 @ 0xc0831d4  (thumb)

void FUN_0c0831d4(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = FUN_0c0a7814(&iStack_30,*param_1 + 0x18,param_1 + 0x7d);
  if ((iVar1 != 0) &&
     ((*(char *)((int)param_1 + 9) != '\0' || (*(char *)((int)param_1 + 0x119) != '\0')))) {
    iVar1 = param_1[0x88];
    if (iVar1 == 0) {
      iVar1 = FUN_0c0adaa8(0xc);
      param_1[0x88] = iVar1;
      FUN_0c0a9c00(iVar1,0x204);
      iVar1 = param_1[0x88];
    }
    piVar2 = (int *)FUN_0c0a9cb4(iVar1);
    FUN_0c0ada24(piVar2,0,0x204);
    iVar1 = FUN_0c0adabc(0x24);
    *(undefined1 *)(iVar1 + 1) = 0;
    FUN_0c0a82bc(iVar1 + 4,8,1);
    FUN_0c0a82bc(iVar1 + 0x14,8);
    *piVar2 = iVar1;
    FUN_0c0ada18(piVar2 + 1,param_1 + 1,0x110);
    *(char *)(piVar2 + 0x45) = (char)param_1[0x45];
    *(undefined4 *)((int)piVar2 + 0x115) = *(undefined4 *)((int)param_1 + 0x115);
    *(undefined1 *)((int)piVar2 + 0x119) = *(undefined1 *)((int)param_1 + 0x119);
    piVar2[0x47] = param_1[0x47];
    *(char *)(piVar2 + 0x4c) = (char)param_1[0x4c];
    *(undefined1 *)((int)piVar2 + 0x131) = *(undefined1 *)((int)param_1 + 0x131);
    *(undefined2 *)((int)piVar2 + 0x132) = *(undefined2 *)((int)param_1 + 0x132);
    FUN_0c0a82f4(piVar2 + 0x48,param_1 + 0x48);
    *(char *)(piVar2 + 0x4d) = (char)param_1[0x4d];
    piVar2[0x66] = param_1[0x66];
    piVar2[0x67] = param_1[0x67];
    piVar2[0x68] = param_1[0x68];
    *(char *)(piVar2 + 0x69) = (char)param_1[0x3b];
    FUN_0c0ada18(piVar2 + 0x4d,param_1 + 0x4d,0x74);
    FUN_0c0ada18(piVar2 + 0x6a,param_1 + 0x6a,0x24);
    *(char *)(piVar2 + 0x7c) = (char)param_1[0x7c];
    FUN_0c0ada18(piVar2 + 0x73,param_1 + 0x73,0x24);
    puVar3 = (undefined1 *)*piVar2;
    piVar2[0x7d] = param_1[0x7d];
    piVar2[0x7e] = param_1[0x7e];
    piVar2[0x7f] = param_1[0x7f];
    piVar2[0x80] = param_1[0x80];
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    FUN_0c0a82f4(puVar3 + 4,param_2 + 4);
    FUN_0c0a82f4(puVar3 + 0x14,param_2 + 0x14);
    piVar2[0x7d] = iStack_30;
    piVar2[0x7e] = iStack_2c;
    piVar2[0x7f] = iStack_28;
    piVar2[0x80] = iStack_24;
  }
  return;
}


