// FUN_0caba4a8 @ 0xcaba4a8  (thumb)

undefined4 FUN_0caba4a8(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  
  uVar5 = FUN_0caaf2b4(0x2cd07444);
  iVar10 = param_1 + 0x174;
  if (uVar5 < 3) {
    sVar3 = *(short *)(param_2 + 8);
  }
  else {
    FUN_0c1e805c(0x2cd0bb18,*(undefined2 *)(param_2 + 8));
    sVar3 = *(short *)(param_2 + 8);
  }
  if (sVar3 != 3) {
    if (sVar3 == 1) {
      uVar12 = *(undefined4 *)(param_2 + 0x14);
      puVar11 = *(undefined2 **)(param_2 + 0x10) + 1;
      uVar4 = *(undefined1 *)(param_2 + 0xc);
      if ((char)**(undefined2 **)(param_2 + 0x10) == '\x10') {
        puVar6 = (undefined4 *)FUN_0caba878(iVar10);
        *(undefined1 *)(puVar6 + 0xe) = uVar4;
        iVar10 = FUN_0caba8b4();
        if (iVar10 == -1) {
          FUN_0caba768(puVar6);
          FUN_0c1e7328(puVar6 + 0xd,0xcab97b1,0);
          FUN_0c1e73e0(puVar6[0xd],60000,puVar6);
          uVar7 = FUN_0caac59c();
          puVar6[0xc] = 0;
          *puVar6 = 0xfffffffe;
          puVar6[1] = uVar7;
          *(undefined1 *)((int)puVar6 + 0x39) = 2;
          uVar5 = FUN_0caaf2b4(0x2cd07444);
          if (3 < uVar5) {
            FUN_0c1e805c(0x2cd0bbfc,puVar6[1]);
          }
          func_0x0cbbb388((int)puVar6 + 0x51,puVar11,0x10);
          FUN_0caac5c0(puVar6);
          if (*(char *)(param_2 + 0x18) == '\0') {
            puVar6[0x13] = uVar12;
            uVar5 = FUN_0caaf2b4(0x2cd07444);
            uVar1 = 0;
          }
          else {
            uVar1 = *(undefined1 *)(param_2 + 0x19);
            puVar6[0x13] = uVar12;
            uVar5 = FUN_0caaf2b4(0x2cd07444);
          }
          if (2 < uVar5) {
            FUN_0c1e805c(0x2cd0bc2c,uVar4,uVar12);
          }
          uVar12 = FUN_0c1e81b8(0,uVar4,puVar11,0x10,uVar12,puVar6[1],0,uVar1,0xcab9ad5);
          return uVar12;
        }
        uVar5 = FUN_0caaf2b4(0x2cd07444);
        if (1 < uVar5) {
          FUN_0c1e805c(0x2cd0bbd4);
        }
        uVar12 = 1;
      }
      else {
        uVar12 = 0xff;
      }
      FUN_0cabacd8(param_1,puVar11,0x10,uVar12,0,0,0);
    }
    return 0xffffffff;
  }
  uVar5 = FUN_0caaf2b4(0x2cd07444);
  if (2 < uVar5) {
    FUN_0c1e805c(0x2cd0bb48,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  }
  cVar2 = *(char *)(param_2 + 0xc);
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x260));
  uVar5 = *(uint *)(param_1 + 0x174);
  iVar9 = uVar5 + 2;
  if (0xfffffffd < uVar5) {
    uVar5 = *(uint *)(param_1 + 0x1e8);
    if (uVar5 + 2 < 2) goto LAB_0caba5ca;
    iVar10 = param_1 + 0x1e8;
  }
  if (cVar2 == '\x01') {
    uVar8 = FUN_0caaf2b4(0x2cd07444,iVar9);
    if (2 < uVar8) {
      FUN_0c1e805c(0x2cd0bb7c);
    }
    FUN_0cabae2c(iVar10,uVar5,7);
  }
  else if (cVar2 == '\x02') {
    uVar8 = FUN_0caaf2b4(0x2cd07444,iVar9);
    if (2 < uVar8) {
      FUN_0c1e805c(0x2cd0bba8);
    }
    FUN_0cabae2c(iVar10,uVar5,8);
  }
LAB_0caba5ca:
  FUN_0c1e80ec(*(undefined4 *)(param_1 + 0x260));
  return 0;
}


