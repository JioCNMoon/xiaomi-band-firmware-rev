//  @ 0xc09ee3c  (thumb)

int FUN_0c09ee3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  func_0x0c484654(auStack_24);
  iStack_30 = param_2;
  iVar1 = func_0x0c0a6e2a(&iStack_30,param_2 + param_3,&iStack_2c,0x30);
  if (iVar1 == 0) {
    iVar4 = iStack_30 + iStack_2c;
    iVar1 = func_0x0c0a6edc(&iStack_30,iVar4,&iStack_28);
    if (iVar1 == 0) {
      if (iStack_28 != 0) {
        return -0x3d80;
      }
      uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24);
      if (uVar2 == 0) {
        iVar1 = func_0x0c484776(param_1 + 8,auStack_24);
        if (iVar1 == 0) {
          uVar3 = func_0x0c4848e6(param_1 + 8);
          *(undefined4 *)(param_1 + 4) = uVar3;
        }
        else {
          uVar2 = iVar1 - 0x4080;
          if (uVar2 != 0) goto LAB_0c09efd2;
        }
        uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24);
        if (((((uVar2 == 0) &&
              ((((iVar1 = func_0x0c484776(param_1 + 0x14,auStack_24), iVar1 == 0 ||
                 (uVar2 = iVar1 - 0x4080, uVar2 == 0)) &&
                (uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0)) &&
               ((iVar1 = func_0x0c484776(param_1 + 0x20,auStack_24), iVar1 == 0 ||
                (uVar2 = iVar1 - 0x4080, uVar2 == 0)))))) &&
             ((uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0 &&
              ((((iVar1 = func_0x0c484776(param_1 + 0x2c,auStack_24), iVar1 == 0 ||
                 (uVar2 = iVar1 - 0x4080, uVar2 == 0)) &&
                ((uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0 &&
                 (((iVar1 = func_0x0c484776(param_1 + 0x38,auStack_24), iVar1 == 0 ||
                   (uVar2 = iVar1 - 0x4080, uVar2 == 0)) &&
                  (uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0)))))) &&
               ((uVar2 = func_0x0c484776(param_1 + 0x44,auStack_24), uVar2 == 0 &&
                (uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0)))))))) &&
            (uVar2 = func_0x0c484776(param_1 + 0x50,auStack_24), uVar2 == 0)) &&
           (((uVar2 = func_0x0c09e46c(&iStack_30,iVar4,auStack_24), uVar2 == 0 &&
             (uVar2 = func_0x0c484776(param_1 + 0x5c,auStack_24), uVar2 == 0)) &&
            ((uVar2 = func_0x0c0a5410(param_1), uVar2 == 0 &&
             ((uVar2 = func_0x0c0a58fc(param_1), uVar2 == 0 && (iStack_30 != iVar4)))))))) {
          uVar2 = 0xffffc29a;
        }
      }
LAB_0c09efd2:
      func_0x0c484664(auStack_24);
      if (uVar2 == 0) {
        return 0;
      }
      if ((uVar2 & 0xff80) == 0) {
        iVar1 = uVar2 - 0x3d00;
      }
      else {
        iVar1 = -0x3d00;
      }
      if (param_1 == 0) {
        return iVar1;
      }
      func_0x0c0a60d0(param_1);
      return iVar1;
    }
  }
  return iVar1 + -0x3d00;
}


