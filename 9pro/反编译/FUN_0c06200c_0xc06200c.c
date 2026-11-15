//  @ 0xc06200c  (thumb)

void FUN_0c06200c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined4 auStack_40 [2];
  undefined1 uStack_38;
  undefined1 uStack_37;
  ushort uStack_36;
  ushort uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined8 uStack_28;
  
  func_0x0c4349c0(auStack_40,0,0x20);
  if (param_1 != 0) goto LAB_0c06202e;
  uVar4 = 0x2e2;
  while( true ) {
    func_0x0c064b8a(0x2c5e23a8,uVar4,0);
LAB_0c06202e:
    iVar7 = *(int *)(param_1 + 0x1c);
    if (iVar7 != 0) break;
    uVar4 = 0x2e9;
  }
  *pbRam200b6750 = *pbRam200b6750 | 1;
  if (bRam200b59c1 - 4 < 2) {
    if ((*pbRam200b6750 & 0x30) == 0) {
      (*pcRam200b5a74)();
      *pbRam200b6750 = *pbRam200b6750 & 0xfe;
      goto LAB_0c062078;
    }
LAB_0c06208c:
    func_0x0c06b0e8(3,0x2c5e23c2,0x2c5e2ee5);
LAB_0c062078:
    (**(code **)(iVar7 + 0x18))(iVar7,1);
    return;
  }
  if (bRam200b59c1 != 0) goto LAB_0c06208c;
  FUN_0c05c840();
  iVar3 = (*pcRam200b5a4c)();
  if (iVar3 != 0) {
    (*pcRam200b5a4c)();
  }
  *pbRam200b6750 = *pbRam200b6750 & 0xfe;
  uVar2 = uRam200b5a1a;
  uVar1 = uRam200b5a18;
  if ((cRam200b5a22 == '\x01') && (uVar8 = *pbRam200b6750 & 0x30, (*pbRam200b6750 & 0x30) == 0)) {
    (**(code **)(*(int *)(iRam200b5bc8 + 0x1c) + 0x1c))();
    (**(code **)(*(int *)(iRam200b5bc8 + 0x1c) + 0x18))(*(int *)(iRam200b5bc8 + 0x1c),uVar8);
    cRam200b5a22 = (char)uVar8;
    func_0x0c06b0e8(5,0x2c5e23f5,0x2c5e2e0b);
    uVar5 = 6;
    uStack_34 = uVar8;
  }
  else if (cRam200b5a21 == '\x10') {
    if ((*pbRam200b6750 & 0x30) == 0) {
LAB_0c06219c:
      uVar8 = uVar1;
      if (cRam200b5a16 == '\x06') {
        uVar9 = func_0x0c043d90();
        func_0x0c06b0e8(7,0x2c5e2451,0x2c5e2e0b,uVar1,uVar2,0,uVar9);
        uVar5 = 1;
        uRam200b3f70 = 1;
        uStack_34 = uVar2;
      }
      else if (cRam200b5a16 == '\a') {
        uRam200b3f70 = 1;
        uVar5 = 2;
        uStack_34 = uVar2;
      }
      else {
        uStack_28 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28);
        if (cRam200b5a16 != '\0') goto LAB_0c06222c;
        uVar9 = func_0x0c043d90();
        func_0x0c06b0e8(7,0x2c5e2486,0x2c5e2e0b,uVar1,uVar2,4,uVar9);
        uRam200b3f70 = 2;
        uVar5 = 4;
        uStack_34 = uVar2;
      }
    }
    else {
      uStack_28 = CONCAT44(uStack_28._4_4_,(undefined4)uStack_28);
      if (cRam200b5ca0 == '\0') goto LAB_0c06222c;
      uVar8 = 0;
      cRam200b5a21 = '\0';
      func_0x0c06b0e8(5,0x2c5e2411,0x2c5e2e0b);
      uVar5 = 5;
      uStack_34 = uVar8;
    }
  }
  else {
    if ((cRam200b5a21 != '@') || ((*pbRam200b6750 & 0x30) == 0)) goto LAB_0c06219c;
    if (cRam200b5ca1 == '\0') goto LAB_0c06222c;
    uVar8 = 0;
    cRam200b5a21 = '\0';
    func_0x0c06b0e8(5,0x2c5e2430,0x2c5e2e0b);
    uVar5 = 7;
    uStack_34 = uVar8;
  }
  *(undefined1 *)(param_1 + 0x49) = uVar5;
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_1 + 1);
  uStack_38 = 0;
  *(undefined2 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(ushort *)(param_1 + 0x4c) = uVar8;
  *(ushort *)(param_1 + 0x4e) = uStack_34;
  auStack_40[0] = 1;
  uStack_2c = 1;
  uStack_30 = 0xff0001;
  uStack_36 = uVar8;
  uStack_28 = func_0x0c043d90();
  if (*(char *)(param_1 + 0x49) == '\x04') {
    uStack_37 = 0x1c;
    goto LAB_0c062224;
  }
  switch(*(char *)(param_1 + 0x49)) {
  case '\x01':
    uStack_37 = 0x19;
    break;
  case '\x02':
    uStack_37 = 0x1a;
    break;
  default:
    uStack_37 = 0xc;
    break;
  case '\x05':
    uVar6 = 0;
    goto code_r0x0c062222;
  case '\x06':
    uVar6 = 5;
    goto code_r0x0c062222;
  case '\a':
    uVar6 = 1;
code_r0x0c062222:
    uStack_37 = 0x88;
    uStack_30 = CONCAT22(uVar6,(undefined2)uStack_30);
  }
LAB_0c062224:
  func_0x0c040cde(*(undefined4 *)(param_1 + 0x58),auStack_40);
LAB_0c06222c:
  (**(code **)(iVar7 + 0x18))(iVar7,1);
  FUN_0c05c818();
  return;
}


