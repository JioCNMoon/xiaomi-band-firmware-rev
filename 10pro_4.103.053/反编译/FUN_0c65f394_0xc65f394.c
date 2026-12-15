// FUN_0c65f394 @ 0xc65f394  (thumb)

undefined4 FUN_0c65f394(int param_1,code *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (cRam20106cc9 == '\0') {
    piRam20106cd0 = (int *)0x20106cd0;
    puRam20106cd4 = (undefined4 *)0x20106cd0;
    cRam20106cc9 = '\x01';
  }
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc58100,0x2cdcb93c);
  }
  else {
    if ((param_2 == (code *)0x0) || (iVar2 = (*param_2)(param_3), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_0ca58054(0x14);
      puVar3[2] = param_4;
      iVar2 = func_0x0c5975d8(param_1);
      uVar4 = FUN_0ca58054(iVar2 + 1);
      puVar3[4] = uVar4;
      FUN_0ca4ee20(uVar4,param_1,iVar2 + 1);
      uVar4 = FUN_0ca58054(param_4);
      puVar3[3] = uVar4;
      func_0x0c595e30(uVar4,param_3,param_4);
      puVar1 = puRam20106cd4;
      iVar2 = 0;
      *puVar3 = 0x20106cd0;
      puVar3[1] = puVar1;
      *puRam20106cd4 = puVar3;
      piVar5 = piRam20106cd0;
      puRam20106cd4 = puVar3;
      if (piRam20106cd0 == (int *)0x20106cd0) {
        FUN_0ca4ef40(6,0,0x2cc581c0,0x2cc58100,0x2cdcb93c,puVar3[4],0);
      }
      else {
        do {
          piVar5 = (int *)*piVar5;
          iVar2 = iVar2 + 1;
        } while (piVar5 != (int *)0x20106cd0);
        iVar6 = iVar2;
        FUN_0ca4ef40(6,0,0x2cc581c0,0x2cc58100,0x2cdcb93c,puVar3[4],iVar2);
        if (iVar2 == 1) {
          FUN_0c8eea70(0xc65f1f9,puVar3,0xc65f239,puVar3);
          FUN_0ca4ef40(6,0,0x2cc5816c,0x2cc58100,0x2cdcb93c,puVar3[4],iVar6);
        }
      }
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc581a8,0x2cc58100,0x2cdcb93c);
  }
  return 0xffffffff;
}


