// Get_MWS_Transport_Layer_Configuration @ 0xc39a31c  (FUN_0c3a2658)

void Get_MWS_Transport_Layer_Configuration(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_100 [104];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 auStack_7d [105];
  
  uStack_98 = uRam2cb71820;
  uStack_94 = uRam2cb71824;
  uStack_90 = uRam2cb71828;
  uStack_8c = uRam2cb7182c;
  uStack_88 = uRam2cb71830;
  uStack_84 = uRam2cb71834;
  uStack_80 = uRam2cb71838;
  uStack_7e = uRam2cb7183a;
  func_0x0c4c8980(auStack_7d,0,0x65);
  if (param_2 == 0) {
    func_0x0c12a8bc(&uStack_7e,0x66,0x2cb72d60,*(undefined4 *)(param_1 + 0x18));
    func_0x0c4c8980(auStack_100,0,0x68);
    iVar1 = func_0x0c111e9c(&uStack_98,auStack_100);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb77560,0x2cb773ec,*puVar2);
    }
  }
  return;
}


