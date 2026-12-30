// FUN_0c29feb8 @ 0xc29feb8  (thumb)

void FUN_0c29feb8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 != 0) {
    if ((param_4 == 0) && (iRam200cf018 != 0)) {
      func_0x0c4349c0(iRam200cf018 + 0x24,0,0x20);
      FUN_0c29fb44(param_2 + 0x2d,1);
    }
    iVar1 = iRam200cf018;
    if (iRam200cf018 != 0) {
      if (param_3 == 0) {
        puVar3 = (undefined4 *)(iRam200cf018 + 4);
      }
      else {
        puVar3 = (undefined4 *)(iRam200cf018 + 0x24);
      }
      if (param_4 == 0) {
        iStack_28 = param_4;
        iStack_24 = param_4;
        uVar2 = FUN_0c0645e0(0x2c6cd695);
        FUN_0c068350(&iStack_28,8,uVar2,*puVar3,puVar3[1]);
        vibrate_custom_timer_cb(param_1,&iStack_28);
        switch(*(undefined1 *)(iVar1 + param_2 * 2 + 0xab)) {
        case 0:
          uVar2 = 0xffffffff;
          break;
        case 1:
          uVar2 = 0xffff1972;
          break;
        case 2:
          uVar2 = 0xff7442ff;
          break;
        case 3:
          uVar2 = 0xff15b9ff;
          break;
        default:
          goto LAB_0c29ff0a;
        }
        FUN_0c1c303a(param_1,uVar2,0);
      }
      else if (puVar3[2] == 0) {
        FUN_0c1bba44();
      }
      else {
        FUN_0c1bbaba(param_1,1);
        iStack_28 = 0;
        iStack_24 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uVar2 = FUN_0c0645e0(0x2c6cd695);
        FUN_0c068350(&iStack_28,8,uVar2,puVar3[2],puVar3[4]);
        uVar2 = FUN_0c0645e0(0x2c6cd695);
        FUN_0c068350(&uStack_30,8,uVar2,puVar3[3],puVar3[5]);
        check_support_language(param_1,0x2c695611);
      }
    }
  }
LAB_0c29ff0a:
  return;
}


