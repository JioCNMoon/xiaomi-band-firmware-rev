// event_track_active_start @ 0xc432138  (thumb)

void event_track_active_start(int param_1,undefined4 param_2,undefined2 *param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar3 = &uStack_38;
  if (param_1 == 0) {
    return;
  }
  func_0x0c1c2f4a(param_1,0);
  func_0x0c1c2faa(param_1,0);
  func_0x0c1f0074(param_1,0);
  func_0x0c1bbaba(param_1,8);
  func_0x0c1bbaba(param_1,0x10);
  func_0x0c1baf58(param_1,0x39,0x59);
  func_0x0c1bc8b8(param_1,param_2,0,(int)(short)param_4,0x44);
  uVar2 = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(uVar2,0);
  func_0x0c1c2faa(uVar2,0);
  func_0x0c1baf58(uVar2,0x36,0x1b);
  func_0x0c1bc8b8(uVar2,param_1,0,0,0);
  uVar2 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uVar2,0x200ceb60,0xff,0);
  func_0x0c1c308a(uVar2,2,0);
  uStack_38 = 0;
  uStack_34 = 0;
  if (param_4 == 4) {
    puVar3 = (undefined4 *)func_0x0c0645e0(0x2c76cb07);
  }
  else {
    func_0x0c068350(puVar3,7,0x2c6c7b4a,*param_3);
  }
  func_0x0c1e3e08(uVar2,puVar3);
  uVar4 = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(uVar4,0);
  func_0x0c1c2faa(uVar4,0);
  func_0x0c1baf58(uVar4,0x20);
  func_0x0c1bc8b8(uVar4,uVar2,0xe,0,0);
  uVar2 = func_0x0c1deba0(uVar4);
  uVar1 = param_3[1];
  func_0x0c06b0e8(6,0x2c76d0bd,0x2c6cd029,0x2c76d58f,uVar1);
  if (99 < uVar1) {
    uVar5 = 0x2c76cd3a;
    if (uVar1 == 0x12d) {
      uVar5 = 0x2c76ce29;
    }
    goto LAB_0c4322d2;
  }
  switch(uVar1) {
  case 0:
  case 99:
    iVar6 = func_0x0c2929d4();
    uVar5 = 0x2c76cd69;
    if (iVar6 != 0) {
      uVar5 = 0x2c76cd3a;
    }
    break;
  case 1:
    iVar6 = func_0x0c2929d4();
    uVar7 = 0x2c76cd99;
    uVar5 = 0x2c76cdcb;
    goto code_r0x0c432360;
  case 2:
    uVar5 = 0x2c76d08d;
    break;
  case 3:
  case 8:
  case 0x15:
    uVar5 = 0x2c76ce86;
    break;
  case 4:
    uVar5 = 0x2c76cf16;
    break;
  case 5:
    uVar5 = 0x2c76ce58;
    break;
  case 6:
  case 0x13:
    uVar5 = 0x2c76cee4;
    break;
  case 7:
    uVar5 = 0x2c76ce29;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar5 = 0x2c76ceb5;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar5 = 0x2c76cfa5;
    break;
  case 0xf:
  case 0x1a:
    uVar5 = 0x2c76cf76;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar5 = 0x2c76cf47;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar6 = func_0x0c2929d4();
    uVar7 = 0x2c76d05f;
    uVar5 = 0x2c76cdfc;
code_r0x0c432360:
    if (iVar6 == 0) {
      uVar5 = uVar7;
    }
    break;
  case 0x14:
  case 0x1f:
    uVar5 = 0x2c76d002;
    break;
  case 0x1d:
  case 0x1e:
    uVar5 = 0x2c76cfd4;
    break;
  default:
    uVar5 = 0x2c76cd3a;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar5 = 0x2c76d031;
  }
LAB_0c4322d2:
  func_0x0c1e17d8(uVar2,uVar5);
  uVar2 = func_0x0c1debbc(param_1);
  func_0x0c2eee14(uVar2,0x200ceb60,0xff,0);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar5 = func_0x0c29b6d0((int)(short)param_3[2]);
  func_0x0c068350(&uStack_30,0xf,0x2c6c1e55,uVar5);
  func_0x0c1e3e08(uVar2,&uStack_30);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2,uVar4,0xe,0,0);
  return;
}


