// FUN_0c17ddac @ 0xc17ddac  (thumb)

undefined4 FUN_0c17ddac(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c124180(0x2cb2e5e0,0x4b,0);
LAB_0c17de9e:
    (**(code **)(param_1 + 0x18))(iVar2,0x2ccdb240,*unaff_r6);
  }
  else {
    if (param_2 != 0) {
      uVar4 = func_0x0c4c85b0(0x2ccdb280);
      FUN_0c112640(*(undefined4 *)(param_1 + 0x4b0),0x2ccdb280,uVar4);
    }
    if (param_3 < 2) {
      while( true ) {
        uVar6 = *(undefined4 *)(param_1 + 0x4b0);
        uVar4 = FUN_0c17d560();
        FUN_0c17d560();
        uVar1 = func_0x0c4c85b0();
        FUN_0c112640(uVar6,uVar4,uVar1);
        iVar2 = FUN_0c17fd58(param_1 + 0x4b8,0x100,*(undefined4 *)(param_1 + 0x4ac),
                             *(undefined4 *)(param_1 + 0x4b0));
        if (iVar2 == -1) break;
        FUN_0c178a84(param_1,param_1 + 0x4b8);
        FUN_0c17d510();
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4b4);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c12aa78(uVar4,0x2ccdb138,0x2cb2e634,0x2cb2e628,*puVar3);
      return 0;
    }
    pcVar5 = (char *)param_4[1];
    if (*pcVar5 == '-') {
      if ((pcVar5[1] == 'h') && (pcVar5[2] == '\0')) {
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e600,*param_4);
        return 0;
      }
      if ((pcVar5[1] == 'c') && (pcVar5[2] == '\0')) {
        iVar2 = param_1;
        unaff_r6 = param_4;
        if (param_3 != 2) {
          uVar4 = FUN_0c178a84(param_1,param_4[2]);
          return uVar4;
        }
        goto LAB_0c17de9e;
      }
    }
    if (*pcVar5 != '-') {
      uVar4 = FUN_0c178eac(param_1,*param_4,pcVar5,1);
      return uVar4;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb268,*param_4);
  }
  return 1;
}


