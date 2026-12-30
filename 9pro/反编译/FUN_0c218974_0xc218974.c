// FUN_0c218974 @ 0xc218974  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c218974(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,_FUN_0c218ac0,0x2c6923b3,0x2c69ba19);
    iVar5 = 0;
  }
  else {
    piVar4 = (int *)FUN_0c216aac(param_2);
    iVar3 = iRam200cae54;
    iVar2 = iRam200cae50;
    if (piRam200cae40 == (int *)0x0) {
      iVar9 = 0;
      iVar11 = 0;
    }
    else {
      iVar9 = *piRam200cae40;
      iVar11 = piRam200cae40[1];
    }
    iVar5 = FUN_0c1f02b4(param_1);
    piVar6 = (int *)0x2c69c368;
    iVar13 = 0;
    do {
      if (piVar4[7] == piVar6[1] && piVar4[6] == *piVar6) {
        uVar12 = *(undefined4 *)(iVar13 * 0x10 + 0x2c69c370);
        goto LAB_0c2189e4;
      }
      iVar13 = iVar13 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar13 != 10);
    uVar12 = 0x2c69a17a;
LAB_0c2189e4:
    if (iVar2 == 0 && iVar3 == 0) {
      bVar1 = false;
      cVar10 = '\0';
    }
    else if (iVar11 == piVar4[1] && iVar9 == *piVar4) {
      bVar1 = false;
      cVar10 = '\x01';
    }
    else {
      bVar1 = true;
      cVar10 = '\0';
    }
    FUN_0c06b0e8(6,0x2c69a1bd,0x2c69a05d,0x2c69ba19,param_2,piVar4[2],*piVar4,piVar4[1],uVar12);
    system_network_init(iVar5,uVar12,piVar4[2],0,0,0,0xd);
    FUN_0c1f67f8(iVar5,2);
    close_sync_timer(iVar5,&UNK_0c298921,7,param_2);
    if (bVar1) {
      uVar12 = 0x66;
    }
    else {
      uVar12 = 0xff;
    }
    uVar8 = *(undefined4 *)(iVar5 + 0x48);
    uVar7 = *(undefined4 *)(iVar5 + 0x60);
    FUN_0c1c304a(*(undefined4 *)(iVar5 + 0x50),uVar12,0);
    FUN_0c1c2fca(uVar8,uVar12,0);
    FUN_0c44f140(uVar7,0xffffffff);
    FUN_0c44f130(uVar7,0xff);
    FUN_0c1c2fca(uVar7,-cVar10,0);
  }
  return iVar5;
}


