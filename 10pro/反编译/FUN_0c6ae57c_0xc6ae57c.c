// FUN_0c6ae57c @ 0xc6ae57c  (thumb)

void FUN_0c6ae57c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  float in_s9;
  float in_s13;
  float fVar6;
  float in_s15;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)unaff_r4[5];
  iVar2 = unaff_r4[6];
  uVar4 = unaff_r4[7];
  uVar5 = unaff_r4[8];
  puVar3 = unaff_r4 + 9;
  *(undefined2 *)*unaff_r4 = (short)(undefined2 *)*unaff_r4;
  if (iVar2 == 0) {
    fVar6 = 91.159996;
    if (-1 < (int)((uint)(in_s9 < in_s15) << 0x1f)) {
      fVar6 = 92.880005;
    }
  }
  else {
    unaff_r4[0x22] = uVar4;
    *puVar1 = puVar3;
    puVar1[1] = uVar5;
    fVar6 = in_s15;
    if (iVar2 != 0) {
      unaff_r4[0x22] = uVar5;
      unaff_r4[0x22] = uVar5;
      puVar3 = unaff_r4 + 0xd;
    }
  }
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[8] = fVar6 / in_s13;
  puVar3[0xc] = 0;
  puVar3[0x17] = 0;
  bthci_send(puVar3 + 0xd,0,0x28);
  func_0x0c4c8980(puVar3 + 0x18,0,0x28,in_stack_00000000);
  return;
}


