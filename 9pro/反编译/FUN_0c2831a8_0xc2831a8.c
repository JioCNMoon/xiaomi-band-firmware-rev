//  @ 0xc2831a8  (thumb)

void FUN_0c2831a8(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c6c101c,0x2c6c1007,0x2c6c34d8);
  cVar1 = *param_3;
  uVar2 = func_0x0c3c83e0(param_2);
  func_0x0c3c840e(uVar2,0x50);
  func_0x0c1bafe2(uVar2,2,0,0x8a);
  func_0x0c06b0e8(6,0x2c6c103a,0x2c6c1007,0x2c6c34d8,cVar1);
  if (cVar1 == '\0') {
    func_0x0c3c83fc(uVar2,0x2c6c1054);
    uVar3 = 0x2c6c1079;
LAB_0c283200:
    uVar3 = func_0x0c0645e0(uVar3);
    uVar4 = func_0x0c0645e0(0x2c6c108c);
    uVar3 = FUN_0c2821bc(param_2,uVar3,uVar4);
LAB_0c283218:
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
    if (cVar1 == '\0') goto LAB_0c28322e;
  }
  else {
    if (cVar1 == '\x01') {
      func_0x0c3c83fc(uVar2,0x2c6c1054);
      uStack_24 = func_0x0c0645e0(0x2c6c1079);
      uVar3 = 0x2c6c109f;
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          func_0x0c3c83fc(uVar2,0x2c6c1106);
          uVar3 = 0x2c6c10df;
          goto LAB_0c283200;
        }
        uVar3 = 0;
        goto LAB_0c283218;
      }
      func_0x0c3c83fc(uVar2,0x2c6c10b6);
      uStack_24 = func_0x0c0645e0(0x2c6c10df);
      uVar3 = 0x2c6c10f1;
    }
    uVar3 = func_0x0c0645e0(uVar3);
    uVar3 = FUN_0c2821bc(param_2,uStack_24,uVar3);
    uVar4 = func_0x0c0645e0(0x2c6bd2b7);
    iVar5 = copyWithin(param_2,uVar4);
    func_0x0c1c1158(iVar5,&UNK_0c301ef1,7,0);
    if (iVar5 == 0) goto LAB_0c283218;
    func_0x0c1bafe2(uVar2,2,0,0x46);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
    func_0x0c1bc8b8(iVar5,param_2,5,0,0xfffffffe);
  }
  if (cVar1 != '\x03') {
    return;
  }
LAB_0c28322e:
  uRam200ce745 = 3;
  if (iRam200ce750 != 0) {
    func_0x0c1d8698();
    iRam200ce750 = 0;
  }
  uRam200ce744 = 1;
  iRam200ce750 = func_0x0c1da288(&UNK_0c303359,1000,param_2);
  return;
}


