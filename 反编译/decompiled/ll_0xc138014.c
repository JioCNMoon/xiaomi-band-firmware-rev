/* ll @ 0xc138014 */

uint * ll(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  uint uVar6;
  uint *in_stack_00000050;
  int *in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 in_stack_00000154;
  undefined4 in_stack_000001a4;
  uint uStack_90;
  uint uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 *puStack_7c;
  undefined4 uStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint uStack_68;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [20];
  int iStack_28;
  uint uStack_1c;
  
  if ((*(uint *)(unaff_r4 + 4) < 4) ||
     (uVar5 = *(uint *)(unaff_r4 + 4) & 0xfffffffc, param_4 <= uVar5)) {
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + param_4;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar2 = *(uint **)(param_1 + 4);
    if (*(uint **)(param_2 + 0xc) < puVar2) {
      *(uint *)(param_2 + 0xc) = param_4;
    }
    return puVar2;
  }
  func_0x0c1241d4(uRam0c138034,0x4c);
  iVar1 = func_0x0c1241d4(uRam0c138034,0x4a);
  uVar6 = *(uint *)(iVar1 + 4) & 0xfffffffc;
  if ((int)(*(uint *)(iVar1 + 4) << 0x1f) < 0) {
    if (uVar6 < 8) {
      puVar2 = (uint *)func_0x0c1241d4(uRam0c138078,0x65,0);
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_58 = 0;
      uStack_1c = uVar5;
      func_0x0c1384b4(&stack0x00000048,uRam0c138100,&uStack_58);
      uStack_48 = uStack_48 + 0x16c;
      uStack_58 = in_stack_00000058 + 0x16c;
      uStack_40 = in_stack_0000005c + 0x16c;
      func_0x0c13755c(auStack_3c,in_stack_000001a4);
      uStack_68 = uStack_48 + uStack_44;
      uStack_44 = iStack_28 + uStack_44;
      if (uStack_68 == uStack_58) {
        *puVar2 = uStack_58;
        puVar2[1] = uStack_54;
        puVar2[2] = uStack_50;
        puVar2[3] = uStack_4c;
        puVar2[4] = uStack_48 - iStack_28;
        puVar2[5] = uStack_44;
        puVar2[6] = uStack_40;
        return puVar2;
      }
      uVar4 = 0;
      uStack_48 = uStack_48 - iStack_28;
      puVar3 = (uint *)func_0x0c1241d4(uRam0c138104,0x95);
      uStack_70 = (uint)*(byte *)((int)puVar3 + 0x1d);
      uStack_68 = uStack_68 >> 0x10;
      uStack_74 = 0;
      uStack_88 = uRam0c13815c;
      puStack_6c = puVar2;
      func_0x0c13763c(&uStack_90,in_stack_00000154);
      uStack_88._0_4_ = uStack_90;
      uStack_88._4_4_ = uStack_8c;
      uStack_80 = uVar4;
      puStack_7c = &uStack_88;
      func_0x0c1384b4(&stack0xfffffff8,uRam0c138164,&uStack_80);
      *puVar3 = (uint)uStack_88;
      puVar3[1] = uStack_88._4_4_;
      return puVar3;
    }
    if (*in_stack_00000050 == 0xfffffffd) {
code_r0x0c13805a:
      *in_stack_00000054 = *in_stack_00000054 + 1;
      in_stack_00000054[1] = in_stack_00000054[1] + uVar6;
      return in_stack_00000050;
    }
  }
  else if (*in_stack_00000050 == 0xfffffffc) goto code_r0x0c13805a;
  return in_stack_00000050;
}

