// workflow_uninit @ 0xc2f0645  (thumb)

undefined4 workflow_uninit(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  puVar4 = (undefined1 *)(param_1 + 0x14);
  if (*(undefined1 **)(param_2 + 0x70) < puVar4) {
    func_0x0c2db548(param_2,8,param_3,*(undefined1 **)(param_2 + 0x70),param_4);
  }
  uVar2 = *(uint *)(param_1 + 4);
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar1 = *(int *)(param_2 + 0x70) - param_1;
  uVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  if ((uVar1 < uVar3) || (uVar3 < 0x14)) {
    func_0x0c2db548(param_2,8,uVar1,uVar3,param_4);
  }
  else if (uVar3 - 0x14 >> 1 < uVar2) {
    func_0x0c2db548(param_2,8,uVar1,uVar3 - 0x14,param_4);
    if (*(char *)(param_2 + 0x74) != '\0') goto LAB_0c2f068e;
    return 0;
  }
  if (*(char *)(param_2 + 0x74) != '\0') {
    while (uVar5 != 0) {
LAB_0c2f068e:
      while( true ) {
        if (*(uint *)(param_2 + 0x7c) <= (uint)CONCAT11(*puVar4,puVar4[1])) break;
        uVar2 = uVar2 - 1;
        puVar4 = puVar4 + 2;
        if (uVar2 == 0) {
          return 0;
        }
      }
      func_0x0c2db548(param_2,0x10,*(uint *)(param_2 + 0x7c),(uint)CONCAT11(*puVar4,puVar4[1]),
                      param_4);
      uVar2 = uVar2 - 1;
      puVar4 = puVar4 + 2;
      uVar5 = uVar2;
    }
  }
  return 0;
}


