// request_type @ 0xc6e9c4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void request_type(int param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_1c;
  
  uVar6 = _DAT_0c6e9dc8;
  iVar8 = param_2;
  func_0x0ca4ef40(6,0,_DAT_0c6e9dd0,_DAT_0c6e9dcc,_DAT_0c6e9dc8,param_2);
  piVar2 = _DAT_0c6e9dd8;
  pcVar1 = _DAT_0c6e9dd4;
  if (param_1 != 0) {
    func_0x0ca4ef40(4,0,_DAT_0c6e9dfc,_DAT_0c6e9dcc,uVar6,param_1);
    return;
  }
  if (param_2 == 0) {
    if (*_DAT_0c6e9dd4 == '\0') {
      func_0x0ca4ef40(4,0,_DAT_0c6e9e04,_DAT_0c6e9dcc,_DAT_0c6e9ddc,iVar8);
      return;
    }
    func_0x0c8edbd8(*_DAT_0c6e9dd8,_DAT_0c6e9dd8[1]);
    uVar7 = *(undefined8 *)piVar2;
    func_0x0ca4ef40(6,0,_DAT_0c6e9de0,_DAT_0c6e9dcc,_DAT_0c6e9ddc,iVar8,uVar7);
    uVar10 = (uint)((ulonglong)uVar7 >> 0x20);
    *piVar2 = 5;
    piVar2[1] = 0;
    uStack_4c = 1;
    *pcVar1 = '\0';
    iStack_48 = param_2;
    uVar7 = func_0x0ca4fa14(0);
    puVar5 = &uStack_4c;
    uVar6 = 0;
    puVar9 = puVar5;
  }
  else {
    iVar4 = func_0x0c8fff2c();
    piVar2 = _DAT_0c6e9dd8;
    pcVar1 = _DAT_0c6e9dd4;
    if (iVar4 != 2) {
      func_0x0ca4ef40(4,0,_DAT_0c6e9e08,_DAT_0c6e9dcc,_DAT_0c6e9dec,iVar8);
      return;
    }
    if ((*_DAT_0c6e9dd4 != '\0') && (*_DAT_0c6e9dd8 != 5 || _DAT_0c6e9dd8[1] != 0)) {
      func_0x0ca4ef40(4,0,_DAT_0c6e9df0,_DAT_0c6e9dcc,_DAT_0c6e9dec,iVar8);
      return;
    }
    uStack_5c = func_0x0c596e18(&uStack_4c,0,0x30);
    uStack_44 = 4;
    uStack_1c = _DAT_0c6e9df4;
    uStack_58 = 0x101;
    uVar7 = func_0x0c8ed800(&uStack_5c);
    uVar10 = (uint)((ulonglong)uVar7 >> 0x20);
    *(undefined8 *)piVar2 = uVar7;
    if (uVar10 == 0 && (5 < (uint)uVar7) <= uVar10) {
      func_0x0ca4ef40(3,0,_DAT_0c6e9e00,_DAT_0c6e9dcc,_DAT_0c6e9dec,iVar8);
      return;
    }
    uVar6 = 1;
    func_0x0ca4ef40(6,0,_DAT_0c6e9df8,_DAT_0c6e9dcc,_DAT_0c6e9dec,iVar8,uVar7);
    *pcVar1 = '\x01';
    uStack_54 = 1;
    uStack_50 = 1;
    uVar7 = func_0x0ca4fa14(0);
    puVar5 = (undefined4 *)0x0;
    puVar9 = &uStack_54;
  }
  uVar3 = _DAT_0c6e9de4;
  func_0x0c8fa7bc(0x7a,puVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,puVar9,CONCAT44(uVar10,2)
                 );
  func_0x0ca4ef40(6,0,_DAT_0c6e9de8,_DAT_0c6e9dcc,uVar3,uVar6);
  return;
}


