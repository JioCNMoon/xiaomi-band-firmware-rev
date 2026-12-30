// FUN_0c9bae24 @ 0xc9bae24  (thumb)

undefined4 FUN_0c9bae24(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 auStack_124 [2];
  undefined1 auStack_120 [252];
  
  iVar4 = iRam2013fe6c;
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccafa60,0x2cb8991c,0x2cdbc3ac);
  }
  else {
    iVar1 = FUN_0c9d5b90(param_2);
    iVar5 = iVar4 + 0x70;
    for (iVar4 = *(int *)(iVar4 + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar6 = func_0x0ca00a48(iVar4 + 8,param_1);
      if (iVar6 == 0) {
        uVar3 = *(undefined4 *)(iVar4 + 0x8c);
        iVar2 = iVar4;
        FUN_0c130d20(6,0x2ccafa80,0x2cb8991c,0x2cdbc3ac,iVar4,uVar3);
        iVar6 = iRam2013fe6c;
        if (*(int *)(iVar4 + 0x9c) == 0) {
          FUN_0c130d20(6,0x2ccafad0,0x2cb8991c,0x2cdbc3ac,iVar2,uVar3);
          goto LAB_0c9baf00;
        }
        if (*(uint *)(iVar4 + 0x8c) < *(uint *)(iVar1 + 0x80)) {
          if (*(char *)(iVar4 + 0x91) != '\0') {
            FUN_0c130d20(6,0x2ccafaec,0x2cb8991c,0x2cdbc3ac,param_1,uVar3);
            *(undefined1 *)(iVar4 + 0x91) = 0;
          }
          goto LAB_0c9baf00;
        }
        if (((*(byte *)(iVar4 + 0x88) & 0xfd) == 0) && (*(char *)(iVar4 + 0x91) != '\0')) {
          *(byte *)(iVar4 + 0x91) = *(byte *)(iVar4 + 0x88) & 0xfd;
          FUN_0c9be59c(uRam2013fe68,iVar6,iVar5);
          FUN_0c130d20(6,0x2ccafb1c,0x2cb8991c,0x2cdbc3ac,param_1,uVar3);
          iVar4 = FUN_0c9ba844(iVar4);
          if (iVar4 < 0) {
            FUN_0c9d5bf4(iVar1);
            return 0xffffffff;
          }
        }
        FUN_0c130d20(6,0x2ccafb5c,0x2cb8991c,0x2cdbc3ac,param_1,uVar3);
        FUN_0c9d5bf4(iVar1);
        goto LAB_0c9baf8a;
      }
    }
    FUN_0c130d20(6,0x2ccafaac,0x2cb8991c,0x2cdbc3ac,param_1);
LAB_0c9baf00:
    FUN_0c9d5bf4(iVar1);
    func_0x0ca00c08(auStack_120,0,0xf6);
    FUN_0c12a8bc(auStack_120,0xf6,0x2cb272e8,uRam2013fe50,param_1);
    iVar4 = FUN_0c9fe3bc(auStack_120);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc3ac,auStack_120);
    }
    else {
      func_0x0ca00c08(auStack_120,0,0xf6);
      FUN_0c12a8bc(auStack_120,0xf6,0x2ccae458,uRam2013fe5c,param_1,0x2ccae694);
      iVar4 = FUN_0c1112e8(param_2,auStack_120);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2ccafb84,0x2cb8991c,0x2cdbc3ac,param_2,auStack_120);
      }
      else {
        puVar7 = auStack_120;
        FUN_0c130d20(6,0x2ccafbc0,0x2cb8991c,0x2cdbc3ac,param_2,puVar7);
        auStack_124[0] = uRam2cdbc908;
        iVar4 = FUN_0c9ba900(auStack_120,auStack_124);
        if (-1 < iVar4) {
LAB_0c9baf8a:
          iVar1 = iRam2013fe6c;
          iVar4 = *(int *)(iRam2013fe6c + 0x74);
          iVar6 = iRam2013fe6c + 0x70;
          do {
            if (iVar6 == iVar4) {
LAB_0c9bafc4:
              FUN_0c9be59c(uRam2013fe68,iVar1,iVar5);
              return 0;
            }
            iVar2 = func_0x0ca00a48(iVar4 + 8,param_1);
            if (iVar2 == 0) {
              if (iVar4 != 0) {
                uVar3 = FUN_0c9c6c7c();
                *(undefined4 *)(iVar4 + 0xc0) = uVar3;
                iVar1 = iRam2013fe6c;
                if (*(int *)(iVar4 + 0xc4) == 0) {
                  uVar3 = FUN_0c9b8a34(param_1);
                  iVar1 = iRam2013fe6c;
                  *(undefined4 *)(iVar4 + 0xc4) = uVar3;
                }
              }
              goto LAB_0c9bafc4;
            }
            iVar4 = *(int *)(iVar4 + 4);
          } while( true );
        }
        FUN_0c130d20(3,0x2ccafbfc,0x2cb8991c,0x2cdbc3ac,param_1,puVar7);
      }
    }
  }
  return 0xffffffff;
}


