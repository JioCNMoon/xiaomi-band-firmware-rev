// FUN_0c2e9cac @ 0xc2e9cac  (thumb)

int FUN_0c2e9cac(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb52b38,0x2ccfe710);
    }
  }
  else {
    iVar4 = param_4;
    iVar1 = screen_init(600);
    if (iVar1 == 0) {
      iVar4 = FUN_0c3042a4(3);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb52b54,0x2ccfe710);
      }
    }
    else {
      *(undefined1 *)(iVar1 + 0x24d) = 0;
      iVar2 = FUN_0c22178c(param_1,iVar1);
      if (iVar2 == 0) {
        *(byte *)(iVar1 + 0x24d) = *(byte *)(iVar1 + 0x24d) | 1;
        piVar3 = (int *)screen_init(0x38);
        if (piVar3 != (int *)0x0) {
          piVar3[0xc] = param_3;
          piVar3[0xd] = param_4;
          *piVar3 = iVar1;
          FUN_0c221a30(piVar3,iVar1,param_2,&UNK_0c3a986d);
          iVar4 = FUN_0c3042a4(7);
          if (iVar4 == 0) {
            return iVar1;
          }
          FUN_0c130d20(7,0x2cb52bbc,0x2ccfe710,iVar1);
          return iVar1;
        }
        iVar4 = FUN_0c3042a4(3);
        if (iVar4 != 0) {
          FUN_0c130d20(3,0x2cb52b9c,0x2ccfe710);
        }
      }
      else {
        iVar5 = FUN_0c3042a4(3);
        if (iVar5 != 0) {
          uVar6 = FUN_0c21e1b4(iVar2);
          FUN_0c130d20(3,0x2cb52b70,0x2ccfe710,uVar6,iVar4);
        }
      }
      aod_alarm_cb(iVar1);
    }
  }
  return 0;
}


