// FUN_0c72832c @ 0xc72832c  (thumb)

void FUN_0c72832c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  iVar2 = func_0x0c596490(puVar1[7],1);
  if (iVar2 == 0) {
    uVar3 = func_0x0c595b88(param_1);
    iStack_20 = iVar2;
    iStack_1c = iVar2;
    func_0x0c5968d0(uVar3,&iStack_20);
    iVar7 = puVar1[8];
    iVar5 = puVar1[9];
    iVar8 = iVar7 + 0x80;
    iVar6 = iVar5 + 0x80;
    iVar2 = iStack_20;
    iVar9 = iStack_1c;
    FUN_0ca4ef40(6,0,0x2cc81ad4,0x2cc805e4,0x2cdd7c84,puVar1[10],iVar7,iVar8,iVar5,iVar6,iStack_20,
                 iStack_1c);
    iVar4 = puVar1[10];
    if (iVar4 == 5) {
      func_0x0c596cf0(puVar1[6],1);
      func_0x0c596cf0(puVar1[7],1);
      func_0x0c5964b8(*puVar1,1);
      func_0x0c5964b8(puVar1[1],1);
      func_0x0c5964b8(puVar1[4],1);
      func_0x0c5964b8(puVar1[5],1);
      iVar4 = puVar1[10];
    }
    if (iVar4 < 5) {
      if (((int)puVar1[8] < iStack_20) && (iStack_20 <= puVar1[8] + 0x7f)) {
        if (((int)puVar1[9] < iStack_1c) && (iStack_1c <= puVar1[9] + 0x7f)) {
          puVar1[10] = iVar4 + 1;
          FUN_0ca4ef40(6,0,0x2cc81b44,0x2cc805e4,0x2cdd7c84,iVar4 + 1,iVar7,iVar8,iVar5,iVar6,iVar2,
                       iVar9);
          func_0x0c596cf0(puVar1[7],1);
          (**(code **)(puVar1[0xc] + 0x40))
                    (puVar1[0xc],*(undefined4 *)(puVar1[10] * 8 + 0x2cdd7ce4));
          uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,*(undefined1 *)(puVar1[10] * 8 + 0x2cdd7cea)
                                       ),*(undefined2 *)(puVar1[10] * 8 + 0x2cdd7ce8));
          func_0x0c5964d0(puVar1[6],uStack_24,0);
          func_0x0c596470(puVar1[0xb]);
          func_0x0c596148(puVar1[0xb]);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc81aa4,0x2cc805e4,0x2cdd7c84);
  return;
}


