// FUN_0c14fb34 @ 0xc14fb34  (thumb)

uint * FUN_0c14fb34(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *unaff_r5;
  undefined4 uVar7;
  uint uVar8;
  uint *puStack_30;
  uint uStack_2c;
  
  if (-1 < (int)((uint)*(byte *)(param_2 + 0xc) << 0x1f)) {
    uVar4 = *(uint *)(param_2 + 0x10);
    uVar5 = *(uint *)(param_2 + 0x14);
    *param_1 = *(uint *)(param_2 + 0xc);
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    return param_1;
  }
  uVar4 = *(uint *)(param_2 + 0x10);
  uVar7 = *(undefined4 *)(param_2 + 0x14);
  if (uVar4 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      puVar2 = (uint *)heapcheck();
      if (-1 < (int)((uint)(byte)*unaff_r5 << 0x1f)) {
        uVar4 = unaff_r5[1];
        uVar5 = unaff_r5[2];
        *puVar2 = *unaff_r5;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        return puVar2;
      }
      uVar5 = unaff_r5[1];
      uVar8 = unaff_r5[2];
      puStack_30 = param_1;
      uStack_2c = uVar4;
      if (uVar5 < 0xb) {
        puVar1 = (undefined1 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)(uVar5 << 1);
      }
      else {
        if (0xffffffef < uVar5) {
          uVar7 = 0xc14fbef;
          puVar3 = (uint *)heapcheck();
          iVar6 = (uRam200f6f58 & 0xff) << 0x1f;
          if (iVar6 < 0) {
            puVar3 = (uint *)FUN_0c688864(uRam200f6f60,uRam200f6f58 & 0xfffffffe,iVar6,
                                          uRam200f6f58 & 0xff,unaff_r5,puVar2,&puStack_30,uVar7);
          }
          if (-1 < (int)(uRam200f6f4c << 0x1f)) {
            return puVar3;
          }
          puVar2 = (uint *)FUN_0c688864(uRam200f6f54,uRam200f6f4c & 0xfffffffe);
          return puVar2;
        }
        uVar4 = uVar5 + 0x10 & 0xfffffff0;
        puVar1 = (undefined1 *)FUN_0c689664(uVar4);
        *puVar2 = uVar4 | 1;
        puVar2[1] = uVar5;
        puVar2[2] = (uint)puVar1;
      }
      func_0x0c4c7d80(puVar1,uVar8,uVar5 + 1);
      return puVar2;
    }
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar5);
    *param_1 = uVar5 | 1;
    param_1[1] = uVar4;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar7,uVar4 + 1);
  return param_1;
}


