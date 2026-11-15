//  @ 0xc23b820  (thumb)

char FUN_0c23b820(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined8 uStack_60;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8230,0x2c6a6b51);
  }
  else if ((int)param_1[0xb] < 1) {
    func_0x0c06b0e8(3,0x2c6a6b57,0x2c6a5183,0x2c6a8230,*param_1,param_1[1],param_1[6],param_1[7],
                    param_1[2],param_1[3],*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 8),
                    param_1[9],param_1[0xb]);
  }
  else {
    uStack_60 = func_0x0c06b470(0);
    func_0x0c0712d4(&uStack_60,&uStack_54);
    if (iStack_3c == 0) {
      uVar7 = 6;
    }
    else {
      uVar7 = iStack_3c - 1;
    }
    iVar11 = 0;
    iVar6 = iStack_4c * 0x3c + iStack_50;
    cVar10 = '\0';
    puVar9 = (undefined4 *)((undefined4 *)param_1[0xd])[1];
    puVar4 = (undefined4 *)param_1[0xd];
    while( true ) {
      puVar3 = puVar9;
      puVar9 = puVar4 + -0xf;
      if (puVar4 == param_1 + 0xc) {
        func_0x0c06b0e8(6,0x2c648f93,0x2c6a5183,0x2c6a8230);
        return cVar10;
      }
      iVar11 = iVar11 + 1;
      func_0x0c06b0e8(6,0x2c6a6bd7,0x2c6a5183,0x2c6a8230,iVar11,param_1[0xb]);
      if ((int)param_1[0xb] < iVar11) break;
      cVar1 = *(char *)(puVar4 + -0xd);
      if (cVar1 != '\0') {
        if (param_1[3] == iVar6 >> 0x1f && param_1[2] == iVar6) {
          uVar8 = puVar4[-7];
          iVar5 = puVar4[-6];
          if (((int)((iVar5 - uStack_60._4_4_) - (uint)(uVar8 < (uint)uStack_60)) < 0 !=
               (SBORROW4(iVar5,uStack_60._4_4_) !=
               SBORROW4(iVar5 - uStack_60._4_4_,(uint)(uVar8 < (uint)uStack_60)))) &&
             (iVar12 = iVar5 + (uint)(0xffffffe2 < uVar8), bVar13 = uVar8 + 0x1d < (uint)uStack_60,
             (int)((iVar12 - uStack_60._4_4_) - (uint)bVar13) < 0 ==
             (SBORROW4(iVar12,uStack_60._4_4_) != SBORROW4(iVar12 - uStack_60._4_4_,(uint)bVar13))))
          {
            func_0x0c06b0e8(4,0x2c6a6c91,0x2c6a5183,0x2c6a8230,iStack_4c,iStack_50,uStack_60,
                            puVar4[-0xe],*puVar9,uVar8,iVar5);
          }
        }
        bVar2 = *(byte *)(param_1 + 10);
        if (bVar2 - 1 < 2) {
          iVar5 = func_0x0c3b4510(&uStack_54);
          func_0x0c06b0e8(6,0x2c6a6cd2,0x2c6a5183,0x2c6a8230,iVar5,uStack_40,uStack_44,uStack_48,
                          iStack_4c,iStack_50,uStack_54,iStack_3c,(uint)bVar2);
          if (*(char *)(param_1 + 10) == '\x01') {
            if (iVar5 != 0) {
LAB_0c23b9f0:
              func_0x0c1ba740(param_2,puVar9,0x38);
              return cVar1;
            }
          }
          else if ((*(char *)(param_1 + 10) == '\x02') && (iVar5 == 0)) goto LAB_0c23b9f0;
        }
        if ((puVar4[-10] == 0) || ((1 << (uVar7 & 0xff) & puVar4[-10]) != 0)) {
          func_0x0c1ba740(param_2,puVar9,0x38);
          cVar10 = cVar1;
        }
      }
      puVar9 = (undefined4 *)puVar3[1];
      puVar4 = puVar3;
    }
    func_0x0c06b0e8(3,0x2c6a6bfd,0x2c6a5183,0x2c6a8230,iVar11,param_1[0xb],*param_1,param_1[1],
                    param_1[6],param_1[7],param_1[2],param_1[3],*(undefined1 *)(param_1 + 4),
                    *(undefined1 *)(param_1 + 8),param_1[9]);
  }
  return '\0';
}


