//  @ 0xc27b7a4  (thumb)

int FUN_0c27b7a4(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined *puVar9;
  
  func_0x0c1d9674();
  if ((*param_4 == '\0') && (iVar2 = FUN_0c278f3c(param_4), param_3 + 1 == iVar2)) {
    cVar8 = '\t';
    puVar9 = &UNK_0c2f9247;
    piVar3 = (int *)0x2c6bd6f9;
    iVar2 = 0x2c6bd703;
    uVar4 = 0;
  }
  else {
    cVar8 = param_4[1];
    iVar2 = FUN_0c27b700(cVar8,param_3,8);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 4);
    }
    piVar3 = (int *)FUN_0c27b700(cVar8,param_3,8);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)*piVar3;
    }
    uVar4 = FUN_0c27b728(cVar8,param_3,8);
    puVar9 = &UNK_0c2faf01;
  }
  func_0x0c1d9674();
  uVar5 = func_0x0c0645e0(iVar2);
  uVar6 = FUN_0c27aa68(piVar3,0x40);
  if (param_2 == 0) {
    param_2 = func_0x0c1bef90(0x2c6c07a0,param_1);
    func_0x0c1be908();
    *(undefined1 *)(param_2 + 0x71) = 0;
    uVar5 = func_0x0c0645e0(uVar5);
    FUN_0c268e7c(param_2,uVar6,uVar5,0,0);
    puVar7 = (undefined4 *)func_0x0c071170(8);
    if (puVar7 == (undefined4 *)0x0) {
      func_0x0c1c2784(param_2);
      uRam00000010 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc27b850);
      uRam00000000 = uVar4;
      cRam00000004 = cVar8;
      (*pcVar1)();
    }
    *puVar7 = uVar4;
    *(char *)(puVar7 + 1) = cVar8;
    *(undefined4 **)(param_2 + 0x10) = puVar7;
  }
  else {
    uVar5 = func_0x0c0645e0(uVar5);
    FUN_0c268e7c(param_2,uVar6,uVar5,0,10);
    func_0x0c1c11e4(param_2,&UNK_0c2faf01);
    func_0x0c1c11e4(param_2,&UNK_0c2f9247);
    puVar7 = *(undefined4 **)(param_2 + 0x10);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = uVar4;
      *(char *)(puVar7 + 1) = cVar8;
    }
  }
  func_0x0c1c1158(param_2,puVar9,0);
  return param_2;
}


