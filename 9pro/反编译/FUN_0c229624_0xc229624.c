// FUN_0c229624 @ 0xc229624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c229624(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined8 uVar8;
  
  if (param_1 == (char *)0x0) {
    uVar4 = 3;
    uVar6 = 0x2c69f893;
LAB_0c229638:
    FUN_0c06b0e8(uVar4,uVar6,0x2c69cf80,0x2c6a1266);
  }
  else {
    FUN_0c06b0e8(6,0x2c69f8a9,0x2c69cf80,0x2c6a1266,*param_1,param_1[1]);
    pcVar2 = _FUN_0c229818;
    if (*param_1 != '\x04') {
      return;
    }
    if (cRam200cb06c == '\x02') {
      return;
    }
    pcVar2[0x88] = '\0';
    pcVar2[0x89] = '\0';
    pcVar2[0x8a] = '\0';
    pcVar2[0x8b] = '\0';
    pcVar2[0x8c] = '\0';
    cVar3 = cRam200cb830;
    pcVar2[0x8d] = '\0';
    pcVar2[0x8e] = '\0';
    pcVar2[0x8f] = '\0';
    cVar1 = *pcVar2;
    switch(param_1[1]) {
    case '\x01':
      *pcVar2 = '\x02';
      uVar8 = num_connects(0);
      *(undefined8 *)(pcVar2 + 0x88) = uVar8;
      goto LAB_0c2296a0;
    case '\x02':
      cVar7 = '\x03';
      break;
    case '\x03':
      cVar7 = '\x04';
      break;
    default:
      cVar7 = '\0';
      break;
    case '\n':
      cVar7 = '\x06';
    }
    *pcVar2 = cVar7;
LAB_0c2296a0:
    FUN_0c06b0e8(6,0x2c69f8e1,0x2c69cf80,0x2c6a1266,*(undefined4 *)(pcVar2 + 0x88),
                 *(undefined4 *)(pcVar2 + 0x8c));
    quarticInOut(param_1[2]);
    *(ushort *)(pcVar2 + 0x82) =
         (ushort)*(undefined4 *)(param_1 + 4) & ~(ushort)((int)*(undefined4 *)(param_1 + 4) >> 0x1f)
    ;
    iVar5 = _FUN_0c229824;
    *(ushort *)(pcVar2 + 0x84) =
         (ushort)*(undefined4 *)(param_1 + 8) & ~(ushort)((int)*(undefined4 *)(param_1 + 8) >> 0x1f)
    ;
    func_0x0c4349c0(iVar5,0,0x40);
    func_0x0c4349c0(0x200cb629,0,0x40);
    uVar4 = FUN_0c220eb4(param_1 + 0x4c);
    FUN_0c220f1c(_FUN_0c229824,0x40,param_1 + 0x4c,uVar4);
    uVar4 = FUN_0c220eb4(param_1 + 0x8c);
    FUN_0c220f1c(0x200cb629,0x40,param_1 + 0x8c,uVar4);
    FUN_0c06b0e8(6,0x2c69f900,0x2c69cf80,0x2c6a1266,cVar1);
    uVar4 = func_0x0c434888(_FUN_0c229824);
    iVar5 = FUN_0c066608(0x200cb831,_FUN_0c229824,uVar4);
    if (iVar5 == 0) {
      uVar4 = func_0x0c434888(0x200cb629);
      iVar5 = FUN_0c066608(0x200cb871,0x200cb629,uVar4);
      if ((((iVar5 == 0) && (sRam200cb8b2 == *(short *)(pcVar2 + 0x82))) &&
          (sRam200cb8b4 == *(short *)(pcVar2 + 0x84))) &&
         (((cVar3 != cVar1 && (*pcVar2 == cVar1)) && ((uint)bRam200cb8c0 == (int)param_1[2])))) {
        uVar4 = 6;
        uVar6 = 0x2c69f925;
        goto LAB_0c229638;
      }
    }
    iVar5 = _FUN_0c229824;
    func_0x0c4349c0(0x200cb831,0,0x40);
    func_0x0c4349c0(0x200cb871,0,0x40);
    uVar4 = FUN_0c220eb4(iVar5);
    FUN_0c220f1c(0x200cb831,0x40,iVar5,uVar4);
    uVar4 = FUN_0c220eb4(iVar5 + 0x40);
    FUN_0c220f1c(0x200cb871,0x40,iVar5 + 0x40,uVar4);
    sRam200cb8b2 = *(short *)(pcVar2 + 0x82);
    sRam200cb8b4 = *(short *)(pcVar2 + 0x84);
    cRam200cb830 = *(char *)(iVar5 + -1);
    bRam200cb8c0 = param_1[2];
    FUN_0c06b0e8(6,0x2c69f950,0x2c69cf80,0x2c6a1266);
    FUN_0c227e0c(0);
  }
  return;
}


