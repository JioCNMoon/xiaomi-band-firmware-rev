// FUN_0c4846c4 @ 0xc4846c4  (thumb)

void FUN_0c4846c4(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  char cVar5;
  undefined4 uVar6;
  bool bVar7;
  int aiStack_28 [2];
  int iStack_20;
  
  uRam20111709 = 1;
  uRam20111708 = 0;
  if (iRam20111700 == 0) {
    uVar2 = 0x2cba5fa4;
LAB_0c48485a:
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23944,uVar2);
    return;
  }
  LOG10E(0x13);
  piVar1 = (int *)FUN_0c485e10();
  iVar4 = iRam20111700;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x2cba5fd8;
    goto LAB_0c48485a;
  }
  *(uint *)(iRam20111700 + 0x30) = (uint)*(byte *)*piVar1 * 0x3c;
  *(uint *)(iVar4 + 0x34) = (uint)*(byte *)(*piVar1 + 1) * 0x3c;
  func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x18));
  func_0x0c4c8960(*(undefined4 *)(iRam20111700 + 0x20),1);
  uVar6 = *(undefined4 *)(iRam20111700 + 0x10);
  uVar2 = FUN_0c125c38(0x2cba5f0c);
  FUN_0c40a950(uVar6,uVar2);
  FUN_0c9884ec(*(undefined4 *)(iRam20111700 + 0x28),0x2cba62c4);
  FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),*(undefined4 *)piVar1[1]);
  FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),*(undefined4 *)(piVar1[1] + 4));
  uVar3 = FUN_0c3fb858();
  if (uVar3 == 5) {
    func_0x0c4c80e8(*(undefined4 *)(iRam20111700 + 0x10),0x46);
    func_0x0c4c7c48(*(undefined4 *)(iRam20111700 + 0x10),10);
    cVar5 = *(char *)(iRam20111700 + 0x39);
    if (cVar5 == '\x01') goto LAB_0c484894;
LAB_0c48476e:
    if (cVar5 != '\x02') goto LAB_0c484772;
    FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),*(undefined4 *)(iRam20111700 + 0x34));
    FUN_0c141fe0(1,aiStack_28);
    uRam200d1a84 = 0;
    iRam200d1a80 = *(int *)(iRam20111700 + 0x34);
    iRam201116f8 = iRam200d1a80 * 1000 + aiStack_28[0] * 1000 + iStack_20 / 1000000;
    uVar6 = *(undefined4 *)(iRam20111700 + 0x18);
    uVar2 = FUN_0c125c38(0x2cba6324);
    func_0x0c4c9490(uVar6,uVar2);
    uVar2 = 0x2cba6338;
  }
  else {
    cVar5 = *(char *)(iRam20111700 + 0x39);
    if (cVar5 != '\x01') goto LAB_0c48476e;
LAB_0c484894:
    FUN_0c9a40c8(*(undefined4 *)(iRam20111700 + 0x14),*(undefined4 *)(iRam20111700 + 0x30));
    FUN_0c141fe0(cVar5,aiStack_28);
    uRam200d1a84 = 0;
    iRam200d1a80 = *(int *)(iRam20111700 + 0x30);
    iRam201116f8 = iRam200d1a80 * 1000 + aiStack_28[0] * 1000 + iStack_20 / 1000000;
    uVar6 = *(undefined4 *)(iRam20111700 + 0x18);
    uVar2 = FUN_0c125c38(0x2cba62ec);
    func_0x0c4c9490(uVar6,uVar2);
    uVar2 = 0x2cba6304;
  }
  uVar6 = *(undefined4 *)(iRam20111700 + 0x1c);
  uVar2 = FUN_0c125c38(uVar2);
  func_0x0c4c9490(uVar6,uVar2);
LAB_0c484772:
  func_0x0c4c8628(*(undefined4 *)(iRam20111700 + 0x18),0x130,0x200007d1);
  func_0x0c4c8bf8(*(undefined4 *)(iRam20111700 + 0x18),0);
  func_0x0c4c8ef0(*(undefined4 *)(iRam20111700 + 0x18),*(undefined4 *)(iRam20111700 + 0x14),0xe,0,8)
  ;
  if ((uVar3 < 0x14) && ((int)((0x81038U >> (uVar3 & 0xff)) << 0x1f) < 0)) {
    func_0x0c4c8ef0(*(undefined4 *)(iRam20111700 + 0x1c),*(undefined4 *)(iRam20111700 + 0x14),0xb,0,
                    4);
  }
  uRam200d1a98 = FUN_0c980370(0x200d1a80);
  uVar3 = (uint)((ulonglong)uRam200d1a98 >> 0x20);
  bVar7 = 5 < (uint)uRam200d1a98;
  iVar4 = uVar3 - !bVar7;
  if (uVar3 == 0 && bVar7 <= uVar3) {
    FUN_0c130d20(3,0x2cba6358,0x2cba4d94,0x2cd23944);
    iVar4 = extraout_r1;
  }
  func_0x0c4c82c0(*(undefined4 *)(iRam20111700 + 0x2c),iVar4);
  *(undefined1 *)(iRam20111700 + 0x38) = 1;
  return;
}


