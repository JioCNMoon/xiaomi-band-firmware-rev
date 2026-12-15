// FUN_0c803de4 @ 0xc803de4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90effa) */

void FUN_0c803de4(undefined4 param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_50;
  char acStack_4c [2];
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  uint uStack_28;
  int iStack_24;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  iVar3 = FUN_0c804d74();
  if ((iVar3 == 0) || (iVar4 = (**(code **)(iVar3 + 0x3c))(), iVar4 == 0)) {
    func_0x0c596ec8(param_1);
    uRam20114138 = 0;
    iVar3 = func_0x0c597308(0x200eb6ec);
    while( true ) {
      if (iVar3 == 0) {
        return;
      }
      if (*(int *)(iVar3 + 4) == 0x260000) break;
      iVar3 = func_0x0c597628(0x200eb6ec);
    }
    FUN_0c90e2b4(iVar3);
    return;
  }
  uVar15 = (**(code **)(iVar3 + 0x40))();
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar9 = (uint)uVar15;
  uVar7 = (int)uVar11 >> 0x1f;
  if ((int)uVar11 < (int)(uint)(uVar9 < 0xe10)) {
    uStack_28 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | (uVar11 & 0xffffff) << 4) + (uVar11 >> 0x18)
                + (uVar7 & 0xd)) % 0xf + (uVar7 & 0xfffffff2);
    lVar2 = (ulonglong)(uVar9 - uStack_28) * 0xeeeeeeef;
    uVar7 = (uint)lVar2;
    iVar3 = ((uVar11 - ((int)uStack_28 >> 0x1f)) - (uint)(uVar9 < uStack_28)) * -0x11111111 +
            (uVar9 - uStack_28) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar7 & 3;
    if (iVar3 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    uStack_28 = uVar9 * 0xf + uStack_28;
    if (iVar3 < 0) {
      bVar14 = 0xfffffffc < uVar7;
      uVar7 = uVar7 + 3;
      iVar3 = iVar3 + (uint)bVar14;
    }
    FUN_0ca46938(0x20114124,0x14,0x2cc51d98,uVar7 >> 2 | iVar3 << 0x1e);
  }
  else {
    uVar8 = 0xe10;
    uVar10 = 0;
    uVar5 = FUN_0ca9dcb8();
    uVar13 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | (uVar11 & 0xffffff) << 4) + (uVar11 >> 0x18) +
             (uVar7 & 0xd)) % 0xf + (uVar7 & 0xfffffff2);
    lVar2 = (ulonglong)(uVar9 - uVar13) * 0xeeeeeeef;
    uVar7 = (uint)lVar2;
    if ((int)(((uVar11 - ((int)uVar13 >> 0x1f)) - (uint)(uVar9 < uVar13)) * -0x11111111 +
              (uVar9 - uVar13) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20)) < 0) {
      uVar7 = uVar7 + 3;
    }
    iStack_24 = uVar9 + (uVar7 >> 2) * -0x3c;
    uVar11 = (uVar8 + uVar10 + (uint)CARRY4(uVar8,uVar10)) % 0xf;
    uVar9 = uVar8 - uVar11;
    lVar2 = (ulonglong)uVar9 * 0xeeeeeeef;
    uStack_28 = (uint)lVar2 >> 2 |
                ((uVar10 - (uVar8 < uVar11)) * -0x11111111 + uVar9 * -0x11111112 +
                (int)((ulonglong)lVar2 >> 0x20)) * 0x40000000;
    FUN_0ca46938(0x20114124,0x14,0x2cc51d84,uVar5);
  }
  pcVar6 = (char *)func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (pcVar6 == (char *)0x0) {
      return;
    }
    if (*(int *)(pcVar6 + 4) == 0x260000) break;
    pcVar6 = (char *)func_0x0c597628(0x200eb6ec,pcVar6);
  }
  iVar3 = *(int *)(pcVar6 + 0x34);
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2ccd9fb4,0x2ccd9a68,0x2ce063d4);
    return;
  }
  puVar12 = *(undefined4 **)(pcVar6 + 0xc);
  if (*(code **)(pcVar6 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c90f064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(pcVar6 + 0x1c))(pcVar6,iVar3,puVar12);
    return;
  }
  if (puVar12 == (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccd9b18,0x2ccd9a68,0x2ce063b8);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd9b3c,0x2ccd9a68,0x2ce063b8,*pcVar6);
  cVar1 = *pcVar6;
  if (cVar1 != '\x01') {
    return;
  }
  iVar4 = func_0x0c597210(iVar3,0);
  if (iVar4 != 0) {
    func_0x0c596e18(acStack_4c,0,0x2c);
    uStack_50 = puVar12[1];
    uStack_48 = 0xff;
    uStack_4a = 0xffff;
    uStack_40 = puVar12[2];
    uStack_38 = *puVar12;
    uStack_2f = CONCAT11(1,(undefined1)uStack_2f);
    uStack_2d = *(undefined1 *)(puVar12 + 3);
    uStack_2c = *(undefined2 *)((int)puVar12 + 0xd);
    uStack_2a = *(undefined1 *)((int)puVar12 + 0xf);
    iStack_24 = CONCAT22(iStack_24._2_2_,0x11c);
    acStack_4c[0] = cVar1;
    FUN_0c911124(iVar4,&uStack_50);
    return;
  }
  func_0x0c5972e8();
  func_0x0c597388(iVar3);
  func_0x0c597290(iVar3,2,0);
  uVar5 = FUN_0c8fcb48();
  func_0x0c596248(iVar3,uVar5,0x200007d1);
  uStack_40 = puVar12[1];
  func_0x0c596e18(&uStack_3c,0,0x2c);
  uStack_38 = CONCAT31(uStack_38._1_3_,0xff);
  uStack_2f = *(undefined2 *)((int)puVar12 + 9);
  uStack_3c = 0xffff0001;
  uStack_30 = *(undefined1 *)(puVar12 + 2);
  uStack_1e = 1;
  uStack_2d = *(undefined1 *)((int)puVar12 + 0xb);
  uStack_1d = *(undefined1 *)(puVar12 + 3);
  uStack_28 = *puVar12;
  FUN_0c9107e8(iVar3,&uStack_40);
  return;
}


