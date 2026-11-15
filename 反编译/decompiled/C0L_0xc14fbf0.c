/* C0L @ 0xc14fbf0 */

void C0L(undefined1 *param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *unaff_r4;
  uint uVar6;
  
  if (-1 < param_3 << 0x1f) {
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    *unaff_r4 = *param_4;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = uVar4;
    return;
  }
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  if (uVar3 < 0xb) {
    puVar2 = param_1 + 1;
    *param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      SCHED_SPORADIC();
      puVar1 = puRam0c14fc74;
      iVar5 = (uint)(byte)puRam0c14fc74[3] << 0x1f;
      if (iVar5 < 0) {
        func_0x0c6888b8(puRam0c14fc74[5],puRam0c14fc74[3] & 0xfffffffe,iVar5,
                        (uint)(byte)puRam0c14fc74[3],param_4);
      }
      if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        return;
      }
      func_0x0c6888b8(puVar1[2],*puVar1 & 0xfffffffe);
      return;
    }
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)func_0x0c6896b8(uVar6);
    *unaff_r4 = uVar6 | 1;
    unaff_r4[1] = uVar3;
    unaff_r4[2] = (uint)puVar2;
  }
  func_0x0c4c7dd4(puVar2,uVar4,uVar3 + 1);
  return;
}

