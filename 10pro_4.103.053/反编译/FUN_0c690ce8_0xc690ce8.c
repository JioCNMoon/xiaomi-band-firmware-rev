// FUN_0c690ce8 @ 0xc690ce8  (thumb)

void FUN_0c690ce8(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 auStack_80 [12];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_68;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  
  if (iRam201085dc == 0) {
    FUN_0ca4ef40(3,0,0x2cc627fc,0x2cc61a9c,0x2cdce6e4);
    return;
  }
  if (*(int *)(iRam201085dc + 0x9c) == 0) {
    return;
  }
  if (*(int *)(iRam201085dc + 0x98) == 0) {
    return;
  }
  if (*(int *)(iRam201085dc + 0x94) == 0) {
    return;
  }
  if (*(int *)(iRam201085dc + 0xa4) == 0) {
    return;
  }
  if (*(int *)(iRam201085dc + 0xa0) == 0) {
    return;
  }
  if (*(int **)(iRam201085dc + 0xac) == (int *)0x0) {
    return;
  }
  if (**(int **)(iRam201085dc + 0xac) == 0) {
    return;
  }
  piVar2 = (int *)func_0x0c595db0();
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar7 = *piVar2;
  if (iVar7 == 0) {
    return;
  }
  if ((uRam201085d8 < 0x5b) && (*(char *)(iVar7 + uRam201085d8 * 0xc + 0xcb1) != '\0')) {
    iVar6 = iVar7 + uRam201085d8 * 0xc + 0xcb0;
    func_0x0c596e18(auStack_54,0,0x32);
    uStack_c0 = *(undefined4 *)(iVar6 + 4);
    uStack_b8 = *(undefined4 *)(iVar6 + 8);
    uStack_bc = 0;
    uStack_b4 = 0;
    iVar6 = FUN_0ca53124(&uStack_c0,&uStack_b0);
    if ((iVar6 != 0) && (iVar6 = FUN_0ca53124(&uStack_b8,auStack_80), iVar6 != 0)) {
      FUN_0ca46938(auStack_54,0x32,0x2cc62710,iStack_a0 + 1,uStack_a4,iStack_70 + 1,uStack_74);
    }
    func_0x0c595c20(*(undefined4 *)(iRam201085dc + 0x9c),auStack_54);
    func_0x0c5964b8(*(undefined4 *)(iRam201085dc + 0x9c),1);
    func_0x0c597290(*(undefined4 *)(iRam201085dc + 0x98),2,0,0x11b);
  }
  else {
    func_0x0c596cf0(*(undefined4 *)(iRam201085dc + 0x9c),1);
    func_0x0c597290(*(undefined4 *)(iRam201085dc + 0x98),2,0,0x11b);
  }
  iVar6 = iVar7 + uRam201085d8 * 0x20;
  uStack_b8 = *(undefined4 *)(iVar6 + 0xf0);
  uStack_b4 = *(undefined4 *)(iVar6 + 0xf4);
  uStack_b0 = 0;
  uStack_ac = 0;
  FUN_0ca4fa14(&uStack_b0);
  iVar6 = FUN_0ca52f8c(&uStack_b8,auStack_80);
  if ((iVar6 == 0) || (iVar6 = FUN_0ca52f8c(&uStack_b0,auStack_54), iVar6 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc61c0c,0x2cc61a9c,0x2cdce6e4);
    return;
  }
  uVar8 = *(undefined4 *)(iRam201085dc + 0x94);
  if ((iStack_44 + 1 != *(int *)(iVar7 + uRam201085d8 * 0x20 + 0xe8)) ||
     (uVar3 = uRam2cdc3eb0, iStack_48 != *(int *)(iVar7 + uRam201085d8 * 0x20 + 0xe4))) {
    uVar3 = *(undefined4 *)(iStack_68 * 4 + 0x2cdc3fec);
  }
  uVar3 = FUN_0ca41974(uVar3);
  FUN_0c88ee60(uVar8,0,0x2cbe8de4,uVar3);
  iVar6 = iVar7 + uRam201085d8 * 0x20;
  FUN_0c88ee60(*(undefined4 *)(iRam201085dc + 0x94),1,0x2cce0e44,*(undefined4 *)(iVar6 + 0xe8),
               *(undefined4 *)(iVar6 + 0xe4));
  uStack_c4 = CONCAT13(uStack_c4._3_1_,0x990000);
  uStack_c4 = CONCAT22(uStack_c4._2_2_,0x9999);
  FUN_0c88eeac(*(undefined4 *)(iRam201085dc + 0x94),0,uStack_c4);
  uStack_c0 = CONCAT13(uStack_c0._3_1_,0x990000);
  uStack_c0 = CONCAT22(uStack_c0._2_2_,0x9999);
  FUN_0c88eeac(*(undefined4 *)(iRam201085dc + 0x94),1,uStack_c0);
  func_0x0c595b38(*(undefined4 *)(iRam201085dc + 0x94),2,0);
  iVar6 = *(int *)(iRam201085dc + 0x98);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc62814,0x2cc61a9c,0x2cdce6d0);
    goto LAB_0c690f1c;
  }
  if ((((*(int **)(iRam201085dc + 0xac) == (int *)0x0) || (**(int **)(iRam201085dc + 0xac) == 0)) ||
      (piVar2 = (int *)func_0x0c595db0(), piVar2 == (int *)0x0)) ||
     ((iVar4 = *piVar2, iVar4 == 0 || (0x5a < uRam201085d8)))) goto LAB_0c690f1c;
  switch(*(undefined1 *)(iVar4 + uRam201085d8 * 0xc + 0xcb0)) {
  case 1:
    iVar4 = iVar4 + uRam201085d8 * 0xc;
    uVar5 = *(undefined2 *)(iVar4 + 0xcb2);
    uVar3 = 0x2cc62838;
    uVar8 = 0x2cc62854;
    break;
  case 2:
    iVar4 = iVar4 + uRam201085d8 * 0xc;
    uVar5 = *(undefined2 *)(iVar4 + 0xcb2);
    uVar3 = 0x2cc62834;
    uVar8 = 0x2cc62850;
    break;
  case 3:
    iVar4 = iVar4 + uRam201085d8 * 0xc;
    uVar5 = *(undefined2 *)(iVar4 + 0xcb2);
    uVar3 = 0x2cc6286c;
    uVar8 = 0x2cc62884;
    break;
  case 4:
    uVar8 = FUN_0ca41974(0x2cc6289c);
    func_0x0c5973b8(iVar6,uVar8);
    goto LAB_0c690f0a;
  case 5:
    iVar4 = iVar4 + uRam201085d8 * 0xc;
    uVar5 = *(undefined2 *)(iVar4 + 0xcb2);
    uVar3 = 0x2cc628b0;
    uVar8 = 0x2cc628cc;
    break;
  case 6:
    iVar4 = iVar4 + uRam201085d8 * 0xc;
    uVar5 = *(undefined2 *)(iVar4 + 0xcb2);
    uVar3 = 0x2cc628e8;
    uVar8 = 0x2cc62900;
    break;
  default:
    uVar8 = FUN_0ca41974(0x2cc62918);
    func_0x0c5973b8(iVar6,uVar8);
    goto LAB_0c690f0a;
  }
  uVar8 = FUN_0ca41990(uVar8,uVar3,uVar5);
  func_0x0c5973b8(iVar6,uVar8,*(undefined2 *)(iVar4 + 0xcb2));
LAB_0c690f0a:
  func_0x0c596ca0(*(undefined4 *)(iRam201085dc + 0x98),3);
LAB_0c690f1c:
  iVar6 = *(int *)(iVar7 + uRam201085d8 * 0x20 + 0xe0);
  uVar8 = *(undefined4 *)(iRam201085dc + 0xa4);
  if (iVar6 == 2) {
    func_0x0c5963e8(uVar8,0x2cc62690);
  }
  else if (iVar6 == 3) {
    func_0x0c5963e8(uVar8,0x2cc62664);
  }
  else {
    func_0x0c5963e8(uVar8,0x2cc626bc);
  }
  func_0x0c5973a8(*(undefined4 *)(iRam201085dc + 0xa4),0);
  func_0x0c596cf0(*(undefined4 *)(iRam201085dc + 0xa0),1);
  if (0x2d < (int)uRam201085d8) {
    return;
  }
  cVar1 = *(char *)(iVar7 + uRam201085d8 * 2 + 0xc51);
  if (cVar1 == '\x01') {
    func_0x0c5964b8(*(undefined4 *)(iRam201085dc + 0xa0));
    uVar8 = 0x2cc6292c;
  }
  else {
    if (cVar1 == '\x02') {
      func_0x0c5964b8(*(undefined4 *)(iRam201085dc + 0xa0),1);
      uVar3 = *(undefined4 *)(iRam201085dc + 0xa0);
      uVar8 = FUN_0ca41974(0x2cc6293c);
      FUN_0c8755f8(uVar3,uVar8);
      goto LAB_0c690f74;
    }
    if (cVar1 != '\x03') goto LAB_0c690f74;
    func_0x0c5964b8(*(undefined4 *)(iRam201085dc + 0xa0),1);
    uVar8 = 0x2cc62948;
  }
  uVar3 = *(undefined4 *)(iRam201085dc + 0xa0);
  uVar8 = FUN_0ca41974(uVar8);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar8);
LAB_0c690f74:
  iVar7 = FUN_0c901054();
  if (*(char *)(iVar7 + 0x120) != '\0') {
    func_0x0c596cf0(*(undefined4 *)(iRam201085dc + 0xa0),1);
  }
  return;
}


