// FUN_0c14fb90 @ 0xc14fb90  (thumb)

uint * FUN_0c14fb90(uint *param_1)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *in_stack_00000004;
  
  if (-1 < (int)((uint)(byte)*in_stack_00000004 << 0x1f)) {
    uVar3 = in_stack_00000004[1];
    uVar4 = in_stack_00000004[2];
    *param_1 = *in_stack_00000004;
    param_1[1] = uVar3;
    param_1[2] = uVar4;
    return param_1;
  }
  uVar3 = in_stack_00000004[1];
  uVar4 = in_stack_00000004[2];
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar7 = 0xc14fbef;
      puVar2 = (uint *)heapcheck();
      iVar5 = (uRam200f6f58 & 0xff) << 0x1f;
      if (iVar5 < 0) {
        puVar2 = (uint *)FUN_0c688864(uRam200f6f60,uRam200f6f58 & 0xfffffffe,iVar5,
                                      uRam200f6f58 & 0xff,in_stack_00000004,param_1,&stack0xffffffe8
                                      ,uVar7);
      }
      if (-1 < (int)(uRam200f6f4c << 0x1f)) {
        return puVar2;
      }
      puVar2 = (uint *)FUN_0c688864(uRam200f6f54,uRam200f6f4c & 0xfffffffe);
      return puVar2;
    }
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar4,uVar3 + 1);
  return param_1;
}


