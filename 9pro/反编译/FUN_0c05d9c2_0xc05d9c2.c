//  @ 0xc05d9c2  (thumb)

undefined4 FUN_0c05d9c2(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  char cVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cVar5 = '\x03';
  uStack_28 = param_4;
  uStack_24 = param_4;
  do {
    uStack_24 = CONCAT22(uStack_24._2_2_,0x1ed1);
    iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
    if (iVar3 == 0) {
      func_0x0c049d4c(200);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x1ed1);
      iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
      if (iVar3 != 0) goto LAB_0c05d9ec;
      uStack_24 = CONCAT22(uStack_24._2_2_,0x200);
      sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
      sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_24,2);
      if (sVar1 != 0 || sVar2 != 0) goto LAB_0c05d9ec;
      if (uStack_24._1_1_ == '\x1e') break;
    }
    else {
LAB_0c05d9ec:
      func_0x0c049d4c(200);
    }
    cVar5 = cVar5 + -1;
  } while (cVar5 != '\0');
  if (param_1 < 0x13) {
    switch(param_1) {
    case 0:
      func_0x0c06b0e8(7,0x2c5e0447,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 0;
      uVar4 = 0x9d1;
      break;
    default:
LAB_0c05da6c:
      func_0x0c06b0e8(7,0x2c5e05f8,0x2c5e2f21);
      return 0;
    case 4:
      func_0x0c06b0e8(7,0x2c5e0470,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 4;
      uVar4 = 0xdd1;
      break;
    case 5:
      func_0x0c06b0e8(7,0x2c5e049d,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 5;
      uVar4 = 0xad1;
      break;
    case 6:
      func_0x0c06b0e8(7,0x2c5e04fa,0x2c5e2f21);
      cVar5 = '\n';
      *(undefined1 *)(iRam200b6750 + 1) = 6;
      do {
        uStack_24 = CONCAT22(uStack_24._2_2_,0x14d1);
        iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
        if (iVar3 == 0) {
          func_0x0c049d4c(10000);
          uStack_24 = CONCAT22(uStack_24._2_2_,0x900);
          sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
          sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_24,1);
          if (sVar2 != 0 || sVar1 != 0) goto code_r0x0c05db3e;
          if ((char)uStack_24 == '\x14') break;
        }
        else {
code_r0x0c05db3e:
          func_0x0c049d4c(1000);
        }
        cVar5 = cVar5 + -1;
      } while (cVar5 != '\0');
      uStack_24 = CONCAT22(uStack_24._2_2_,0x19d1);
      iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c5e0524,0x2c5e2f21);
        return 0xffffffff;
      }
      goto code_r0x0c05da90;
    case 7:
      func_0x0c06b0e8(7,0x2c5e04cd,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 7;
      uVar4 = 0x1d1;
      break;
    case 0x10:
      func_0x0c06b0e8(7,0x2c5e0579,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 0x10;
      uVar4 = 0x10d1;
      break;
    case 0x11:
      func_0x0c06b0e8(7,0x2c5e0548,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 0x11;
      uVar4 = 0x11d1;
      break;
    case 0x12:
      func_0x0c06b0e8(7,0x2c5e05ab,0x2c5e2f21);
      *(undefined1 *)(iRam200b6750 + 1) = 0x12;
      uVar4 = 0x12d1;
    }
  }
  else {
    if (param_1 != 0xfe) goto LAB_0c05da6c;
    func_0x0c06b0e8(7,0x2c5e05db,0x2c5e2f21);
    uVar4 = 0x1fd1;
  }
  uStack_24 = CONCAT22(uStack_24._2_2_,uVar4);
code_r0x0c05da90:
  cVar5 = '\x03';
  do {
    iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
    if (iVar3 == 0) {
      uStack_28 = CONCAT22(uStack_28._2_2_,0x200);
      sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_28,2);
      sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_28,2);
      if (sVar2 == 0 && sVar1 == 0) {
        if (uStack_24._1_1_ == uStack_28._1_1_) break;
        func_0x0c06b0e8(3,0x2c5e066a,0x2c5e2f21);
      }
      else {
        func_0x0c06b0e8(3,0x2c5e0642,0x2c5e2f21);
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c5e061a,0x2c5e2f21,uStack_24 & 0xff,uStack_24 >> 8 & 0xff);
    }
    cVar5 = cVar5 + -1;
    func_0x0c049d4c(1000);
  } while (cVar5 != '\0');
  func_0x0c049d4c(10000);
  return 0;
}


