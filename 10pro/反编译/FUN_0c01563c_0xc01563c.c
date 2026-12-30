// FUN_0c01563c @ 0xc01563c  (thumb)

int FUN_0c01563c(int *param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 auStack_114 [2];
  float fStack_10c;
  float fStack_108;
  undefined4 auStack_104 [8];
  undefined1 auStack_e4 [200];
  
  FUN_0c002550(auStack_e4,0,0xc4);
  FUN_0c002550(auStack_104,0,0x20);
  FUN_0c002550(auStack_114,0,0x10);
  Lua(param_2,auStack_e4);
  FUN_0c015c34(auStack_e4,auStack_104);
  FUN_0c015a38(auStack_104,*param_1,1);
  FUN_0c015a38(*param_1 + 0x30,param_1[1],1);
  FUN_0c015eb4(param_1[1] + 0x30,auStack_104);
  FUN_0c015c98(auStack_104,auStack_104);
  showDialog_success_cb(auStack_104,auStack_114);
  iVar1 = FUN_0c016264(auStack_114,4);
  puVar5 = auStack_114;
  puVar4 = param_3;
  do {
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar4 = uVar2;
    puVar4[1] = uVar3;
    puVar4 = puVar4 + 2;
  } while (puVar5 != auStack_104);
  if ((param_4 - 1 & 7) == 0) {
    iVar11 = iVar1;
    uVar7 = func_0x0c029564(param_3[3]);
    uVar8 = func_0x0c029564(param_3[2]);
    uVar9 = func_0x0c029564(param_3[1]);
    uVar10 = func_0x0c029564(*param_3);
    func_0x0c0295c4(2,0x200a14c2,0x200a1494,(int)cRam2cd5489a,0x200a14c2,param_4 - 1,uVar10,uVar9,
                    uVar8,uVar7,iVar11);
  }
  if (param_4 < 0x14) {
    if (iVar1 == 2) {
      fVar6 = 0.55;
    }
    else {
      if (iVar1 != 3) {
        return iVar1;
      }
      fVar6 = 0.65;
      fStack_10c = fStack_108;
    }
    if ((int)((uint)(fStack_10c < fVar6) << 0x1f) < 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


