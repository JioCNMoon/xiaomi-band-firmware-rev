// LE_Read_Remote_Transmit_Power_Level @ 0xc390198  (FUN_0c3a2658)

void LE_Read_Remote_Transmit_Power_Level
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *extraout_r1;
  int iVar6;
  int unaff_r5;
  undefined8 uVar7;
  
  if (0x10 < *(ushort *)(param_1 + 0xa8)) {
    iVar6 = 0;
    func_0x0c124180(0x2cb76110,0xd8);
    iVar2 = (iVar6 + -0xdc) - unaff_r5;
    *(int *)(unaff_r5 + 0x58) = iVar2;
    *(int *)(param_4 + 0x5c) = iVar2;
    *(int *)(iVar6 + -0xcc) = iVar2;
    extraout_r1[0x37] = (uint)*(ushort *)(iVar6 + -0xd4);
    *(undefined4 *)extraout_r1[0x46] = **(undefined4 **)(iVar2 + 0x118);
    *(undefined1 *)(extraout_r1[0x46] + 5) = *(undefined1 *)(*(int *)(iVar2 + 0x118) + 5);
    Refresh_Encryption_Key(extraout_r1[0x46],extraout_r1 + 0x47);
    LE_Terminate_BIG(extraout_r1,extraout_r1 + 0x47);
    LE_BIG_Create_Sync(extraout_r1,extraout_r1 + 0x87);
    if (*(char *)(extraout_r1[0x46] + 8) != '\0') {
      iVar3 = func_0x0c36723c(extraout_r1 + 0x13,extraout_r1 + 199,0x406,0x1b6);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)func_0x0c1245bc();
        uVar5 = func_0x0c1306fc(*puVar4);
        puVar4 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb765f4,0x2cb71b50,0x2cc03adc,uVar5,*puVar4);
      }
      else {
        LE_Read_Remote_Transmit_Power_Level(extraout_r1);
      }
    }
    LE_Request_Peer_SCA(extraout_r1);
    (**(code **)(*extraout_r1 + 8))(extraout_r1,iVar6 + -0xdc);
    extraout_r1[0x19b] = *(int *)(iVar2 + 0x66c);
    return;
  }
  uVar1 = func_0x0c36741c(param_1 + 0x4c,param_1 + 0xaa);
  FUN_0c366bd4(param_1 + 0x4c);
  uVar7 = func_0x0c110524(*(undefined4 *)(param_1 + 0x50),2,0,0,2);
  uVar5 = (undefined4)uVar7;
  *(undefined8 *)(param_1 + 0x688) = uVar7;
  func_0x0c130d20(6,0x2cb765a8,0x2cb71b50,0x2cc03adc,uVar5);
  if (*(ushort *)(param_1 + 0xa8) == uVar1) {
    return;
  }
  func_0x0c130d20(3,0x2cb765d8,0x2cb71b50,0x2cc03adc,uVar5);
  return;
}


