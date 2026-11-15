/* lvx_anim_array_add @ 0xc8188c0 */

uint * lvx_anim_array_add(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *unaff_r4;
  int *piVar6;
  undefined4 uVar7;
  char in_NG;
  
  if (in_NG == '\0') {
    uVar3 = *(uint *)(param_2 + 0x1cc);
    uVar4 = *(uint *)(param_2 + 0x1d0);
    *unaff_r4 = *(uint *)(param_2 + 0x1c8);
    unaff_r4[1] = uVar3;
    unaff_r4[2] = uVar4;
    return unaff_r4;
  }
  uVar3 = *(uint *)(param_2 + 0x1cc);
  uVar7 = *(undefined4 *)(param_2 + 0x1d0);
  if (uVar3 < 0xb) {
    puVar1 = param_1 + 1;
    *param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      puVar2 = (uint *)func_0x0c12bd0c();
      piVar6 = (int *)puVar2[2];
      *puVar2 = uRam0c81894c;
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)(*piVar6 + 8))(piVar6);
        func_0x0c15cab4(piVar6);
        return puVar2;
      }
      return puVar2;
    }
    uVar4 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)func_0x0c6896b8(uVar4);
    *unaff_r4 = uVar4 | 1;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = (uint)puVar1;
  }
  func_0x0c4c7dd4(puVar1,uVar7,uVar3 + 1);
  return unaff_r4;
}

