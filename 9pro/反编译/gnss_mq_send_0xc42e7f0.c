// gnss_mq_send @ 0xc42e7f0  (thumb)

void gnss_mq_send(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  int aiStack_b8 [2];
  int *piStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_9c;
  byte bStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  undefined *puStack_80;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_4c;
  
  func_0x0c4349c0(aiStack_b8,0,0xa0);
  piVar1 = (int *)func_0x0c07112c(0x70);
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c76c643,0x2c68b4ac,0x2c76d706);
    return;
  }
  *(byte *)(piVar1 + 0x1b) = *(byte *)(piVar1 + 0x1b) & 0xfe;
  *piVar1 = param_1;
  piVar1[0x1a] = 0;
  func_0x0c4349f0(piVar1 + 2,param_2,0x60);
  uStack_ac = 2;
  bVar2 = bStack_93 | 0x82;
  puStack_78 = &UNK_0c436481;
  uStack_74 = 0;
  uStack_4c = 0;
  puStack_90 = &UNK_0c360291;
  puStack_8c = &UNK_0c35d6bd;
  iVar3 = *piVar1;
  if (iVar3 == 0x430004) {
LAB_0c42e8ce:
    bStack_93 = bStack_93 | 0xa2;
  }
  else {
    if (iVar3 == 0x430006) {
      puStack_80 = &UNK_0c35d6c3;
      goto LAB_0c42e8ce;
    }
    bStack_93 = bVar2;
    if (iVar3 != 0x430003) goto LAB_0c42e87e;
  }
  uStack_9c = 0xffffffff;
LAB_0c42e87e:
  aiStack_b8[0] = param_1;
  piStack_b0 = piVar1;
  if (*piVar1 == 0x430004) {
    uStack_9c = 10;
    lVar4 = func_0x0c2606ac(1);
    if (lVar4 == 3) {
      uStack_9c = 0xffffffff;
    }
  }
  bStack_93 = bStack_93 | 0x80;
  iVar3 = func_0x0c3e39b4(aiStack_b8);
  if (iVar3 == 0) {
    func_0x0c06b0e8(4,0x2c76c676,0x2c68b4ac,0x2c76d5f2,*piVar1);
    func_0x0c271760(piVar1);
  }
  return;
}


