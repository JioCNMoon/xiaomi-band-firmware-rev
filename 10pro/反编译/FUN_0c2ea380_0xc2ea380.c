// FUN_0c2ea380 @ 0xc2ea380  (thumb)

int FUN_0c2ea380(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *param_1;
  if (param_2 == 0) {
    FUN_0c130d20(7,0x2cb52e84);
    FUN_0c2ea220(0);
    iVar1 = 0;
  }
  else {
    iVar4 = iVar3 + 0xd0;
    iVar1 = FUN_0c21ce98(iVar4,0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb52e44,0x2ccfe7b0,iVar1);
      return iVar1;
    }
    uStack_2c = uRam2ccfe7d4;
    uStack_28 = uRam2ccfe7d8;
    uStack_24 = uRam2ccfe7dc;
    iVar1 = FUN_0c21cbdc(iVar3 + 0xb0,&uStack_2c,&UNK_0c3aa221,param_1);
    if (iVar1 == 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        uVar2 = FUN_0c1493ec();
        FUN_0c12a8bc(iVar3,0x40,0x2cb52e7c,uVar2);
      }
      else {
        uVar2 = FUN_0c1493ec();
        FUN_0c12a8bc(iVar3,0x40,0x2cb52e74,param_3,uVar2);
      }
      FUN_0c129a54(*(undefined4 *)(iVar3 + 0xb0),iVar3);
      cHdI(iVar4);
      FUN_0c21ceb4(iVar4);
      FUN_0c130d20(7,0x2cb52e84,iVar3);
      iVar1 = 0;
    }
    else {
      FUN_0c130d20(3,0x2cb52e5c,iVar1);
    }
  }
  return iVar1;
}


