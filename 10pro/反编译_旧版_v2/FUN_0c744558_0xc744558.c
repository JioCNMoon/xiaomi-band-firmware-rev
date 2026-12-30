// FUN_0c744558 @ 0xc744558  (FUN_0c3a2658)

int FUN_0c744558(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  
  if ((((char)param_1[0x18] == '\0') && ((*(ushort *)((int)param_1 + 0x5e) & 0x101) == 0)) &&
     (*param_1 != 0)) {
    uVar5 = *(ushort *)(param_1 + 0x16);
    iVar6 = 0;
    do {
      if (*(ushort *)((int)param_1 + 0x36) <= uVar5) {
        if (iVar6 == 0) goto LAB_0c7445f4;
        break;
      }
      iVar6 = func_0x0c7440b4(param_1,*(undefined2 *)((int)param_1 + 0x4a),param_2 << 8 | 4);
      if (iVar6 == 0) goto LAB_0c7445f4;
      uVar5 = (short)param_1[0x16] + 1;
      param_2 = 0;
      *(ushort *)(param_1 + 0x16) = uVar5;
    } while (*param_1 != 0);
    if (param_1[3] == 0) {
      piVar2 = (int *)func_0x0c780c54(4);
      *piVar2 = (int)param_1;
      uVar1 = uRam2013bdbc;
      sVar4 = *(short *)((int)param_1 + 0x42);
      if (((sVar4 != 99) && (*param_1 != 0)) &&
         (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
        sVar4 = (short)param_1[0x10];
      }
      *(short *)((int)param_1 + 0x3a) = sVar4;
      iVar3 = func_0x0c72b410(param_1[2],uVar1,sVar4,0,&UNK_0c8047e9,piVar2,0x2cc80ca8,0);
      param_1[2] = iVar3;
    }
  }
  else {
LAB_0c7445f4:
    iVar6 = 0;
  }
  return iVar6;
}


