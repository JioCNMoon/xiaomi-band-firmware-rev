// FUN_0c6f72bc @ 0xc6f72bc  (thumb)

void FUN_0c6f72bc(undefined4 *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  char *pcVar12;
  char cVar13;
  undefined4 uVar14;
  char cVar15;
  undefined4 uVar16;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *apuStack_34 [4];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77a8c,0x2cc0608c,0x2cdd4fb0);
    return;
  }
  iRam20109b28 = param_2;
  if ((iRam20109af8 != 0) || (iRam20109af8 = FUN_0c6f03d4(*param_1,0,0), iRam20109af8 != 0)) {
    (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,1);
    (**(code **)(iRam20109af8 + 0xc))(iRam20109af8,0xc6f6f61,param_2,0);
    (**(code **)(iRam20109af8 + 0x28))(iRam20109af8,1);
    (**(code **)(iRam20109af8 + 0x10))(iRam20109af8,0xc6f5535,param_2,0);
    (**(code **)(iRam20109af8 + 0x14))(iRam20109af8,0xc6f505d,param_2,0);
  }
  if ((puRam20109af0 == (undefined4 *)0x0) ||
     ((*(code *)puRam20109af0[1])(apuStack_34,puRam20109af0,0), apuStack_34[0] == (undefined4 *)0x0)
     ) {
    uVar14 = 0x2cdd4fb0;
LAB_0c6f765a:
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,uVar14);
    return;
  }
  if (cRam20109b02 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc77aa4,0x2cc0608c,0x2cdd4fb0);
    if (iRam20109af8 != 0) {
      (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,3);
    }
    FUN_0c6f6d0c(param_2);
    uVar14 = 0xc6f4569;
FUN_0c8a915c:
    param_1[0x13] = uVar14;
    return;
  }
  if (cRam20109b00 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc77ad0,0x2cc0608c,0x2cdd4fb0);
    uVar14 = *apuStack_34[0];
    uVar16 = apuStack_34[0][1];
    if (iRam20109af8 == 0) {
      iVar5 = FUN_0c6f4408();
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 0x38))(iVar5,*(code **)(iVar5 + 0x38),uVar14,uVar16);
      }
    }
    else {
      (**(code **)(iRam20109af8 + 0x50))(iRam20109af8,*(code **)(iRam20109af8 + 0x50),uVar14,uVar16)
      ;
      uRam20109b08 = uVar14;
      uRam20109b0c = uVar16;
    }
    if (iRam20109af8 != 0) {
      (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,3);
    }
    FUN_0c6f6d0c(param_2);
    uVar14 = 0xc6f4cf1;
    goto FUN_0c8a915c;
  }
  uVar14 = *apuStack_34[0];
  uVar16 = apuStack_34[0][1];
  if (iRam20109af8 == 0) {
    iVar5 = FUN_0c6f4408();
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x38))(iVar5,*(code **)(iVar5 + 0x38),uVar14,uVar16);
    }
  }
  else {
    (**(code **)(iRam20109af8 + 0x50))(iRam20109af8,*(code **)(iRam20109af8 + 0x50),uVar14,uVar16);
    uRam20109b08 = uVar14;
    uRam20109b0c = uVar16;
  }
  if (iRam20109af8 != 0) {
    (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,2);
  }
  FUN_0ca4ef40(6,0,0x2cc77afc,0x2cc0608c,0x2cdd4fb0);
  if ((puRam20109af0 == (undefined4 *)0x0) || (sVar4 = (*(code *)*puRam20109af0)(), sVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc77970,0x2cc0608c,0x2cdd4f18);
    return;
  }
  if ((puRam20109af0 == (undefined4 *)0x0) ||
     ((*(code *)puRam20109af0[1])(apuStack_34,puRam20109af0,0), puVar3 = apuStack_34[0],
     apuStack_34[0] == (undefined4 *)0x0)) {
    uVar14 = 0x2cdd4f18;
    goto LAB_0c6f765a;
  }
  if (iRam20109b24 != 0) {
    func_0x0c596ec8();
    iRam20109b24 = 0;
  }
  iRam20109b24 = func_0x0c596ed8(0xc6f70fd,0x514,0);
  uRam20109b10 = 1;
  iVar5 = FUN_0c86fa5c();
  if (((iVar5 == 0) && (puRam20109af0 != (undefined4 *)0x0)) &&
     (sVar4 = (*(code *)*puRam20109af0)(), sVar4 == 1)) {
    if ((puRam20109af0 != (undefined4 *)0x0) &&
       ((*(code *)puRam20109af0[1])(apuStack_34,puRam20109af0,0),
       apuStack_34[0] != (undefined4 *)0x0)) {
      uRam20109bcc = 1;
      goto LAB_0c6f7478;
    }
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd4e34);
  }
  uRam20109bcc = 0;
LAB_0c6f7478:
  iVar5 = FUN_0c6fa024(*puVar3,puVar3[1]);
  cVar13 = *(char *)(puVar3 + 0xf);
  cVar1 = *(char *)((int)puVar3 + 0x3d);
  cVar15 = *(char *)((int)puVar3 + 0x3e);
  bVar2 = uStack_38._3_1_;
  uStack_38 = (uint)uStack_38._3_1_ << 0x18;
  if (((cVar13 == '\0') && (cVar1 == '\0')) && (cVar15 == '\0')) {
    cVar15 = -1;
    cVar13 = -1;
    cVar1 = -1;
  }
  func_0x0c5964b8(param_2,0x10);
  uVar14 = func_0x0c597170(param_2);
  func_0x0c596248(uVar14,0x144,0x30);
  func_0x0c596ca0(uVar14,1);
  func_0x0c596180(uVar14,1);
  func_0x0c595b38(uVar14,2,0);
  iVar9 = puVar3[4];
  iStack_3c = iVar9;
  if ((*(char *)((int)puVar3 + 0x67) != '\0') && (iVar11 = puVar3[0x1a], iVar11 != 0)) {
    if (*(char *)(iVar11 + 0x15) == '\x01') {
      pcVar12 = *(char **)(iVar11 + 4);
      if (pcVar12 == (char *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc77b34,0x2cc0608c,0x2cdd4e20);
      }
      else if (*pcVar12 == '\x02') {
        if (*(int **)(pcVar12 + 8) == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc77b68,0x2cc0608c,0x2cdd4e20);
        }
        else {
          iStack_3c = **(int **)(pcVar12 + 8);
          if (iStack_3c == 0) {
            FUN_0ca4ef40(3,0,0x2cc77ba4,0x2cc0608c,0x2cdd4e20);
            iStack_3c = iVar9;
          }
        }
      }
      else if (*(int **)(pcVar12 + 4) == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc77bd0,0x2cc0608c,0x2cdd4e20);
      }
      else {
        iStack_3c = **(int **)(pcVar12 + 4);
        if (iStack_3c == 0) {
          FUN_0ca4ef40(3,0,0x2cc77c0c,0x2cc0608c,0x2cdd4e20);
          iStack_3c = iVar9;
        }
      }
    }
    else if (*(char *)(iVar11 + 0x15) == '\x02') {
      if ((*(int *)(iVar11 + 8) != 0) && (iVar9 = *(int *)(*(int *)(iVar11 + 8) + 8), iVar9 != 0)) {
        iStack_3c = iVar9;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc74368,0x2cc0608c,0x2cdd4e20);
    }
  }
  func_0x0c595c20(uVar14,iStack_3c);
  uVar16 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar14,uVar16,0);
  if (iVar5 != 0) {
    uStack_38 = CONCAT13(bVar2,CONCAT12(cVar15,CONCAT11(cVar1,cVar13)));
    func_0x0c5966a0(uVar14,uStack_38,0);
  }
  iVar9 = FUN_0c86fa5c();
  if (iVar9 != 0) {
    uVar16 = FUN_0ca41974(0x2cc77c38);
    func_0x0c595c20(uVar14,uVar16);
    apuStack_34[0] = (undefined4 *)CONCAT13(apuStack_34[0]._3_1_,0xffffff);
    func_0x0c5966a0(uVar14,apuStack_34[0],0);
  }
  func_0x0c597290(uVar14,2,0,0x110);
  uRam20109b30 = uVar14;
  uVar16 = func_0x0c597170(param_2);
  func_0x0c596248(uVar16,0x144,0x30);
  func_0x0c596180(uVar16,1);
  func_0x0c596ca0(uVar16,1);
  func_0x0c595b38(uVar16,2,0);
  if (*(char *)((int)puVar3 + 0x67) == '\0') {
    uVar7 = FUN_0c6fa37c(puVar3);
  }
  else {
    uVar7 = puVar3[3];
  }
  func_0x0c595c20(uVar16,uVar7);
  FUN_0c909364(uVar16,0x20119f8c,0xff,0);
  if (iVar5 == 0) {
    if (((((*(char *)((int)puVar3 + 7) < '\0') && ((int *)puVar3[0x1a] != (int *)0x0)) &&
         (iVar5 = *(int *)puVar3[0x1a], iVar5 != 0)) && (*(int *)(iVar5 + 4) != 0)) &&
       ((iVar9 = func_0x0c597140(*(int *)(iVar5 + 4),0x2cc765f0), iVar9 == 0 ||
        (iVar5 = func_0x0c597140(*(undefined4 *)(iVar5 + 4),0x2cc77c4c), iVar5 == 0)))) {
      uVar10 = 0x10;
      uVar8 = 0xc5;
      uVar6 = 0x50;
    }
    else if ((puVar3[1] << 1 | (uint)(*(byte *)((int)puVar3 + 3) >> 7)) == 0x21) {
      uVar10 = 0x47;
      uVar8 = 0x88;
      uVar6 = 0xff;
    }
    else {
      uVar10 = 0x99;
      uVar8 = 0x99;
      uVar6 = 0x99;
    }
  }
  else {
    uVar10 = 0xff;
    uVar8 = 0xff;
    uVar6 = uVar10;
  }
  uStack_38 = CONCAT31(CONCAT12(uStack_38._3_1_,CONCAT11(uVar10,uVar8)),uVar6);
  func_0x0c5966a0(uVar16,uStack_38,0);
  func_0x0c596ac8(uVar16,uVar14,0xe,0,8);
  uRam20109b34 = uVar16;
  uVar14 = func_0x0c5965a8(param_2);
  iRam20109bc4 = FUN_0c6fa074(uVar14,puVar3[8],0x90);
  if (iRam20109bc4 == 0) {
    iRam20109bc4 = 1;
  }
  func_0x0c596f88(uVar14);
  func_0x0c597290(uVar14,2,0,0x68);
  func_0x0c596cf0(uVar14,2);
  func_0x0c595e50(uVar14,0xc6f72ad,7,puVar3);
  func_0x0c5974b0(uVar14,200);
  uRam20109b2c = uVar14;
  return;
}


