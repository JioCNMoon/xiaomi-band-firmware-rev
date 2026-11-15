//  @ 0xc2fc534  (thumb)

undefined4 FUN_0c2fc534(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((param_3 & 3) == 1) {
    iVar5 = 0x2c6f0a7c;
    iVar4 = 0;
    do {
      uVar3 = *(undefined4 *)(iVar5 + 4);
      uVar1 = func_0x0c434888(uVar3);
      iVar2 = func_0x0c066608(param_2 + 4,uVar3,uVar1);
      if (iVar2 == 0) {
        if (*(char *)(iVar4 * 0xc + 0x2c6f0a7c) == '\x04') {
          uVar1 = (*(code *)**(undefined4 **)(iVar4 * 0xc + 0x2c6f0a84))
                            (param_1,param_2,param_3,param_4,param_4);
          return uVar1;
        }
        if (iVar4 != 4) {
          iVar5 = 0;
          goto LAB_0c2fc594;
        }
        iVar2 = func_0x0c067596(param_2);
        if (iVar2 != 0) {
          func_0x0c06669c();
          iVar5 = FUN_0c2f788c();
          func_0x0c0707a4(iVar2);
          if (iVar5 == 0) {
            func_0x0c06b0e8(3,0x2c6f05a1,0x2c6f099b,param_2);
            return 0xfffffffe;
          }
          goto LAB_0c2fc594;
        }
        uVar1 = 0x2c6f0587;
        goto LAB_0c2fc5ce;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 != 5);
    iVar5 = 0;
LAB_0c2fc594:
    iVar2 = func_0x0c071140(0x5c);
    if (iVar2 == 0) {
      uVar1 = 0x2c5daa84;
LAB_0c2fc5ce:
      func_0x0c06b0e8(3,uVar1,0x2c6f099b);
      uVar1 = 0xfffffff4;
    }
    else {
      *(int *)(iVar2 + 4) = iVar5;
      *(char *)(iVar2 + 0xb) = (char)iVar4;
      *(int *)(param_1 + 0x14) = iVar2;
      uVar1 = 0;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c5daa60,0x2c6f099b);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


