//  @ 0xc300f34  (thumb)

undefined4 FUN_0c300f34(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((param_1 != 0) && (iVar5 = param_2, param_2 != 0)) goto LAB_0c300f4e;
  uVar1 = 0x7a7;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c6f0d92,uVar1,0);
      iVar5 = extraout_r1;
LAB_0c300f4e:
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) break;
      uVar1 = 0x7ad;
    }
    func_0x0c069e40(iVar5);
    iVar6 = *(int *)(param_2 + 0xc) + -1;
    if (*(int *)(param_2 + 0xc) == 0) break;
    iVar4 = *(int *)(iVar5 + 0x1c);
    iVar2 = *(int *)(iVar4 + iVar6 * 8);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0x18) == '\0') {
        uVar3 = 4;
      }
      else {
        uVar3 = 8;
      }
      uVar1 = 0;
      *param_3 = uVar3;
      func_0x0c0669c8(param_3 + 1,*(undefined4 *)(iVar4 + iVar6 * 8 + 4),0x61);
      *(int *)(param_2 + 0xc) = iVar6;
LAB_0c300f98:
      func_0x0c069ed4(iVar5);
      return uVar1;
    }
    uVar1 = 0x7c6;
  }
  uVar1 = 0xfffffffe;
  goto LAB_0c300f98;
}


