// stringVl @ 0xc24416c  (thumb)

void stringVl(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [132];
  
  if (*param_1 == '\x01') {
    pcVar4 = *(char **)(param_1 + 0x18);
    if (*pcVar4 == '\x05') goto LAB_0c24419e;
    uVar3 = 0x91;
    uVar1 = 0x2c6a6031;
    while( true ) {
      func_0x0c064b8a(uVar1,uVar3,0);
LAB_0c24419e:
      if (pcVar4[4] != '@') {
        return;
      }
      if (pcVar4[0x15] == '\x01') {
        if (*(uint *)(pcVar4 + 0x1c) == 0) {
          func_0x0c06b0e8(3,0x2c6aa333,0x2c6a600e,0x2c6abdfc);
          return;
        }
        uVar5 = (uint)(*(int *)(pcVar4 + 0x18) * 100) / *(uint *)(pcVar4 + 0x1c);
        FUN_0c240ae0(uVar5);
        func_0x0c06b0e8(6,0x2c6aa357,0x2c6a600e,0x2c6abdfc,*(undefined4 *)(pcVar4 + 0x18),
                        *(undefined4 *)(pcVar4 + 0x1c),uVar5);
        return;
      }
      if (pcVar4[0x15] == '\x02') {
        if (cRam200cc038 == '\x03') {
          return;
        }
        uRam200cbff8 = 0;
        cRam200cc038 = 0;
        uRam200cc03c = 0;
        uRam200cc040 = 0;
        return;
      }
      func_0x0c0669c8(auStack_98,0x2c675abc,0x80);
      pcVar6 = pcVar4 + 4;
      do {
        pcVar6 = pcVar6 + 1;
        func_0x0c068350(auStack_9c,3,0x2c68e3f0,*pcVar6);
        func_0x0c478536(auStack_98,auStack_9c,0x80);
      } while (pcVar6 != pcVar4 + 0x14);
      FUN_0c240ae0(100);
      func_0x0c06b0e8(6,0x2c6aa387,0x2c6a600e,0x2c6abdfc,auStack_98);
      pcVar4 = (char *)0x200cbff8;
      func_0x0c06b0e8(6,0x2c6aa3a7,0x2c6a600e,0x2c6abd09,auStack_98);
      if (cRam200cc038 != '\x02') {
        func_0x0c06b0e8(3,0x2c6aa2b6,0x2c6a600e,0x2c6abd09,cRam200cc038);
        FUN_0c240aa8(auStack_98);
        return;
      }
      cRam200cc038 = '\x03';
      if (iRam200c8d8c != 0) break;
      uVar3 = 0x122;
      uVar1 = 0x2c6aa3ce;
    }
    if ((iRam200cc044 == 0) ||
       (iVar2 = func_0x0c434c78(*(undefined4 *)(iRam200cc044 + 4),0x200cbff8), iVar2 != 0)) {
      iVar2 = func_0x0c437300(iRam200c8d8c,auStack_98);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6aa3e6,0x2c6a600e,0x2c6abd09,0x200cbff8);
      iVar2 = FUN_0c240140(0x200cbff8);
      if (iVar2 != 0) {
        uVar3 = func_0x0c06756c(auStack_98);
        func_0x0c473e24(iVar2,&UNK_0c2c0d61,uVar3);
        FUN_0c240110(iVar2);
        return;
      }
      func_0x0c06b0e8(3,0x2c6aa40a,0x2c6a600e,0x2c6abd09,0x200cbff8);
    }
    FUN_0c240aa8(auStack_98);
    FUN_0c2408ac(0x200cbff8,1);
    cRam200cc038 = '\0';
  }
  else {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6a600e,0x2c6abdfc,*param_1);
  }
  return;
}


