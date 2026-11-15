//  @ 0xc0d1db8  (thumb)

undefined4 FUN_0c0d1db8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int aiStack_80 [6];
  undefined1 auStack_68 [68];
  
  cRam200ba443 = '\0';
  cRam200ba0a0 = '\0';
  uStack_98 = 0;
  iStack_94 = 0;
  iStack_9c = 0;
  iRam200ba094 = 0;
  iRam200ba278 = 0;
  uRam200a08e4 = param_4;
  func_0x0c4349c0(&puStack_90,0,0x10);
  puStack_90 = &UNK_0c14ce35;
  uStack_8c = 0;
  uStack_88 = 2;
  iVar1 = func_0x0c03c26c(10,&puStack_90,0);
  if ((iVar1 != 0) || (iVar1 = func_0x0c03c26c(0xc,&puStack_90,0), iVar1 != 0)) goto LAB_0c0d1ed4;
  uRam200a08e4 = func_0x0c03ac4c();
  iVar1 = func_0x0c2fe30c(0x2c5d9de5,0x441);
  if (iVar1 < 0) goto LAB_0c0d1ed4;
  while (iVar2 = func_0x0c06e7a6(0x2c5e441e,0), iVar2 < 0) {
    func_0x0c06e7ec(3);
  }
  iVar2 = func_0x0c06e7a6(0x2c63af8d,0);
  if ((((-1 < iVar2) || (iVar2 = func_0x0c2fe248(0x2c63af8d,0x1ff), -1 < iVar2)) &&
      ((iVar2 = func_0x0c06e7a6(0x2c63af8d,0), -1 < iVar2 ||
       (iVar2 = func_0x0c2fe248(0x2c63af8d,0x1ff), -1 < iVar2)))) &&
     ((iVar2 = func_0x0c06e7a6(0x2c63aea9,0), -1 < iVar2 ||
      (iVar2 = func_0x0c2fe248(0x2c63aea9,0x1ff), -1 < iVar2)))) {
    if (param_1 == 2) {
      iVar2 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c63aeb9);
      if (iVar2 == 0) {
        func_0x0c461838(iVar1,&iStack_9c);
        uRam200a08e4 = 0xffffffff;
        if (iRam200ba094 != 0) {
          func_0x0c070790();
          iRam200ba094 = 0;
        }
        goto LAB_0c0d1ece;
      }
      iVar2 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),0x2c63aeca);
      if (iVar2 == 0) {
        func_0x0c461838(iVar1,&iStack_9c);
      }
    }
    iRam200ba278 = func_0x0c071170(0x1000);
    if (iRam200ba278 != 0) {
      uVar5 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
      iVar2 = (int)uVar5;
      if (-1 < iVar2) {
        iRam200ba27c = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
        aiStack_80[1] = 1;
        aiStack_80[0] = iVar1;
        if ((iStack_9c == 0) || (iRam200ba094 == 0)) {
LAB_0c0d1f92:
          while (cRam200ba443 == '\0') {
            if (cRam200ba0a0 != '\0') {
              cRam200ba0a0 = cRam200ba443;
              while (iVar3 = func_0x0c2ff458(iVar1,iRam200ba278,0x1000), 0 < iVar3) {
                iStack_9c = func_0x0c2ff0fc(iVar2,iRam200ba278);
                if (iStack_9c < 0) goto LAB_0c0d1f68;
                iRam200ba27c = iRam200ba27c + iStack_9c;
              }
              func_0x0c2ffe20(iVar2);
            }
            iVar3 = func_0x0c2fe34c(aiStack_80,1,0xffffffff);
            if ((-1 < iVar3) && (aiStack_80[2] << 0x1f < 0)) {
              while (iVar3 = func_0x0c2ff458(iVar1,iRam200ba278,0x1000), 0 < iVar3) {
                iStack_9c = func_0x0c2ff0fc(iVar2,iRam200ba278);
                if (iStack_9c < 0) goto LAB_0c0d1f68;
                iRam200ba27c = iRam200ba27c + iStack_9c;
              }
              func_0x0c2ffe20(iVar2);
              if (0x200000 < iRam200ba27c) {
                func_0x0c2fdba4(iVar2);
                do {
                  iVar2 = FUN_0c0d1c48(0x2c63af8d,0x2c63af09,iRam200ba278,0x1000,&uStack_98);
                  if (iVar2 < 10) break;
                  func_0x0c064a70(iRam200ba278);
                } while (iVar2 != 10);
                iVar4 = uStack_98 + 1;
                iVar3 = iStack_94 + (uint)(0xfffffffe < uStack_98);
                func_0x0c4349c0(auStack_68,0);
                func_0x0c084dac(0x2c63aedb);
                iVar2 = func_0x0c06e7a6(0x2c63aef8,0);
                if (iVar2 == 0) {
                  func_0x0c068300(auStack_68,0x2c63af0d,iVar4,iVar3);
                  func_0x0c2ff490(0x2c63aef8,auStack_68);
                }
                uVar5 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
                iVar2 = (int)uVar5;
                if (iVar2 < 0) goto LAB_0c0d1f6e;
                iRam200ba27c = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar5 >> 0x20),0,0,2);
              }
            }
          }
        }
        else {
          iVar3 = func_0x0c2ff0fc(iVar2);
          iStack_9c = iVar3;
          func_0x0c2ffe20(iVar2);
          if (-1 < iVar3) {
            iRam200ba27c = iRam200ba27c + iVar3;
            func_0x0c070790(iRam200ba094);
            iRam200ba094 = 0;
            goto LAB_0c0d1f92;
          }
        }
LAB_0c0d1f68:
        func_0x0c2fdba4(iVar2);
      }
LAB_0c0d1f6e:
      func_0x0c070790(iRam200ba278);
      iRam200ba278 = 0;
    }
  }
LAB_0c0d1ece:
  func_0x0c2fdba4(iVar1);
LAB_0c0d1ed4:
  if (iRam200ba094 != 0) {
    func_0x0c070790();
    iRam200ba094 = 0;
  }
  uRam200a08e4 = 0xffffffff;
  func_0x0c06a09c(0x2c63af22);
  return 1;
}


