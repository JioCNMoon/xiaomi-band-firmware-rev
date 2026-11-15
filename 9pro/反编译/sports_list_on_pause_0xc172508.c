// sports_list_on_pause @ 0xc172508  (thumb)

undefined4
sports_list_on_pause(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_20 [8];
  
  if (param_4 == -1) {
    uVar6 = 0x70;
    uVar5 = func_0x0c14ec14();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar5 = func_0x0c152500(param_1,uVar1,(int)uVar5,uVar1,uVar6);
    if (-1 < (int)uVar5) {
      puVar4 = auStack_20;
      if ((int)uVar5 != 0) {
        auStack_20[0] = 0x67;
        puVar4 = auStack_20 + 1;
      }
      uVar5 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,0xffffffff,0x2c65ed3b)
      ;
      uVar5 = func_0x0c152500(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      if (-1 < (int)uVar5) {
        puVar3 = puVar4;
        if ((int)uVar5 != 0) {
          puVar3 = puVar4 + 1;
          *puVar4 = 0x69;
        }
        uVar5 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,0xffffffff,
                                0x2c65ed46);
        uVar5 = func_0x0c152500(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        if (-1 < (int)uVar5) {
          puVar4 = puVar3;
          if ((int)uVar5 != 0) {
            puVar4 = puVar3 + 1;
            *puVar3 = 0x6d;
          }
          uVar5 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,0xffffffff,
                                  0x2c65ed50);
          uVar5 = func_0x0c152500(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
          if (-1 < (int)uVar5) {
            puVar3 = puVar4;
            if ((int)uVar5 != 0) {
              puVar3 = puVar4 + 1;
              *puVar4 = 0x73;
            }
            uVar5 = func_0x0c14ec14(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,0xffffffff,0x71)
            ;
            uVar5 = func_0x0c152500(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
            if (-1 < (int)uVar5) {
              puVar4 = puVar3;
              if ((int)uVar5 != 0) {
                puVar4 = puVar3 + 1;
                *puVar3 = 0x75;
              }
              uVar5 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,0xffffffff,
                                      0x2c65ed5f);
              iVar2 = func_0x0c152500(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
              if (-1 < iVar2) {
                puVar3 = puVar4;
                if (iVar2 != 0) {
                  puVar3 = puVar4 + 1;
                  *puVar4 = 0x79;
                }
                uVar1 = func_0x0c14e91c(param_1,auStack_20,(int)puVar3 - (int)auStack_20);
                return uVar1;
              }
            }
          }
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c14d2cc();
  }
  return uVar1;
}


