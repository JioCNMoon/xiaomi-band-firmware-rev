// Change_Connection_Packet_Type @ 0xc38cf1c  (FUN_0c3a2658)

void Change_Connection_Packet_Type(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  
  iVar4 = *param_1;
  fVar6 = *(float *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x668);
  if (-1 < (int)((uint)(fVar6 < 65535.0) << 0x1f)) {
    fVar6 = 0.0;
  }
  *(float *)((int)param_1 + 5) = fVar6;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x66c);
  iVar2 = *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x65c);
  bVar5 = iVar2 == 0x2c6;
  if (bVar5) {
    iVar2 = 1;
  }
  if (bVar5) {
    *(char *)(param_1 + 1) = (char)iVar2;
  }
  *(int *)((int)param_1 + 0x15) = param_1[0x5f];
  uVar3 = *(uint *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x710);
  if (uVar3 != 0) {
    fVar6 = ((float)*(uint *)((int)param_1 + *(int *)(iVar4 + -0xc) + 0x714) * 3.6 * 10.0) /
            (float)uVar3;
    uVar3 = (uint)(0.0 < fVar6) * (int)fVar6 & 0xffff;
  }
  *(short *)((int)param_1 + 0x19) = (short)uVar3;
  iVar4 = *(int *)(iVar4 + -0xc) + (int)param_1;
  iVar4 = func_0x0c1110fc(*(undefined4 *)(iVar4 + 0xc),param_1 + 1,0x1a,iVar4,
                          *(undefined8 *)(iVar4 + 0x660));
  if (iVar4 != 0x1a) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar1);
  }
  return;
}


