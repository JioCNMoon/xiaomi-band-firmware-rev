/* Read_Local_Extended_Features @ 0xc39776c */

void Read_Local_Extended_Features(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 auStack_c4 [12];
  int iStack_b8;
  char acStack_b4 [2];
  undefined2 uStack_b2;
  undefined1 auStack_b0 [164];
  int iStack_c;
  
  unaff_r5[0xd] = unaff_r4;
  puVar3 = *(undefined1 **)(unaff_r6 + 0x70);
  uVar1 = SUB41(puVar3,0);
  *(undefined1 *)(param_4 * 4) = uVar1;
  *puVar3 = uVar1;
  iVar4 = *(int *)(param_2 + 0x40);
  *(int *)((param_2 >> 0x16) + 0x4c) = iVar4;
  iStack_c = *(int *)(iVar4 + 0x78);
  uVar1 = (undefined1)(param_2 >> 0x16);
  *unaff_r5 = uVar1;
  *unaff_r7 = (char)iStack_c;
  *(undefined1 *)(iStack_c + 1) = uVar1;
  uVar2 = *(undefined4 *)(unaff_r5 + 0x40);
  func_0x0c70de0c(auStack_c4,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  iVar4 = func_0x0c70eb70(auStack_c4,uRam0c39782c,acStack_b4);
  if (iVar4 == 0) {
    if (iStack_b8 == 0) {
      iStack_b8 = iRam0c397830;
    }
    func_0x0c130d74(3,uRam0c397834,uRam0c397838,iStack_b8);
    return;
  }
  func_0x0c130d74(7,uRam0c39783c,uRam0c397838,acStack_b4[0],uStack_b2);
  if (acStack_b4[0] == '\x05') {
    func_0x0c3974f0(uVar2,auStack_b0);
  }
  func_0x0c70ecd8(uRam0c39782c,acStack_b4);
  return;
}

