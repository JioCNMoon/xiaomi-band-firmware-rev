//  @ 0xc17ade8  (thumb)

undefined8 FUN_0c17ade8(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  int iVar8;
  
  iVar4 = *(int *)(param_1 + 0x18);
  iVar8 = in_stack_00000008;
  uVar5 = func_0x0c157124();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar2 == 6) {
    return uVar5;
  }
  if (in_stack_00000004 == 0 && (0x7fffffff < in_stack_00000000) <= in_stack_00000004) {
    lVar6 = func_0x0c14da68(param_1,0x1c);
    puVar1 = (uint *)lVar6;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = in_stack_00000000;
      if (in_stack_00000018 == 0) {
        if ((in_stack_00000008 == 0x14) && (*(code **)(iVar4 + 0xc0) != (code *)0x0)) {
          (**(code **)(iVar4 + 0xc0))(*(undefined4 *)(iVar4 + 0xc4),in_stack_0000000c);
        }
        puVar1[2] = in_stack_0000000c;
LAB_0c17ae7c:
        puVar1[3] = (uint)(puVar1 + 3);
        puVar1[4] = (uint)(puVar1 + 3);
        *(undefined1 *)(puVar1 + 1) = 0;
        *(bool *)((int)puVar1 + 5) = in_stack_00000008 == 0x14;
        puVar1[5] = in_stack_00000014;
        puVar1[6] = in_stack_00000010;
        if ((in_stack_00000018 != 0) && (in_stack_0000000c != 0)) {
          func_0x0c4349f0(puVar1[2],in_stack_0000000c,in_stack_00000000,in_stack_00000018,iVar8);
        }
        if (iVar2 != -1) {
          return uVar5;
        }
        *(uint **)((int)uVar5 + 0x28) = puVar1;
        return uVar5;
      }
      uVar3 = in_stack_00000000;
      if ((int)in_stack_00000000 < 1) {
        uVar3 = 1;
      }
      if ((in_stack_00000008 == 0x14) && (*(code **)(iVar4 + 0xb8) != (code *)0x0)) {
        uVar7 = (**(code **)(iVar4 + 0xb8))(*(undefined4 *)(iVar4 + 0xc4));
        lVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),puVar1);
        uVar3 = (uint)uVar7;
        puVar1[2] = uVar3;
        if (uVar3 != 0) {
          func_0x0c4349c0(uVar3,0,in_stack_00000000);
          goto LAB_0c17ae7c;
        }
      }
      else {
        uVar7 = func_0x0c14e194(param_1,uVar3);
        lVar6 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),puVar1);
        puVar1[2] = (uint)uVar7;
        if ((uint)uVar7 != 0) goto LAB_0c17ae7c;
      }
    }
  }
  else {
    func_0x0c14d9ea(param_1,0x2c6656d3);
    lVar6 = (ulonglong)extraout_r1 << 0x20;
  }
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar6 >> 0x20),(int)uVar5,iVar2);
  func_0x0c14ad84(param_1,(int)lVar6);
  return 0x600000000;
}


