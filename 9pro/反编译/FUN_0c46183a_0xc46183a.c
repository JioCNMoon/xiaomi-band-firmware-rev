//  @ 0xc46183a  (thumb)

void FUN_0c46183a(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  uint uStack_98;
  int iStack_94;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined1 auStack_60 [64];
  
  *param_2 = param_4;
  iRam200ba094 = func_0x0c07112c(0x20001);
  if (iRam200ba094 != 0) {
    iVar1 = func_0x0c03b094(1,&uStack_98);
    if (iVar1 == 0) {
      uStack_74 = 1;
      iVar1 = 0;
      uStack_78 = param_1;
      while (iVar2 = func_0x0c03b094(1,&uStack_88), iVar3 = iRam200ba094, iVar2 == 0) {
        if (((int)(uint)(uStack_88 - uStack_98 < 3) <=
             (int)((iStack_84 - iStack_94) - (uint)(uStack_88 < uStack_98))) || (0x1ffff < iVar1)) {
          iVar2 = func_0x0c06683a(iRam200ba094,0x2c77f603);
          if ((iVar2 != 0) ||
             ((iVar2 = func_0x0c06683a(iVar3,0x2c77f61f), iVar2 != 0 ||
              (iVar2 = func_0x0c06683a(iVar3,0x2c77f633), iVar2 != 0)))) {
            func_0x0c06b470(auStack_a8);
            func_0x0c4349c0(auStack_60,0,0x40);
            uVar4 = func_0x0c06e718(auStack_a8);
            func_0x0c068780(auStack_60,0x40,0x2c77f63a,uVar4);
            iVar2 = func_0x0c2fe30c(auStack_60,0x616,0x1a4);
            if (iVar2 < 0) break;
            iVar3 = func_0x0c2ff0fc(iVar2,iVar3,iVar1);
            if (iVar1 == iVar3) {
              func_0x0c2ffe20(iVar2);
              iVar5 = func_0x0c0d1c48(0x2c63aea9,0x2c77f65b,auStack_60,0x40,auStack_a0);
              iVar3 = 0;
              if (8 < iVar5) {
                func_0x0c064a70(auStack_60);
              }
            }
            else {
              iVar3 = -1;
            }
            func_0x0c2fdba4(iVar2);
            if (iVar3 == -1) break;
          }
          *param_2 = iVar1;
          break;
        }
        iVar3 = func_0x0c2fe34c(&uStack_78,1,3000);
        if (iVar3 < 0) break;
        if (iStack_70 << 0x1f < 0) {
          iVar3 = 0x20000 - iVar1;
          if (0xfff < iVar3) {
            iVar3 = 0x1000;
          }
          iVar3 = func_0x0c2ff458(param_1,iRam200ba094 + iVar1,iVar3);
          if (0 < iVar3) {
            iVar1 = iVar1 + iVar3;
          }
        }
      }
    }
    if (*param_2 == 0) {
      func_0x0c070790(iRam200ba094);
      iRam200ba094 = 0;
    }
  }
  return;
}


