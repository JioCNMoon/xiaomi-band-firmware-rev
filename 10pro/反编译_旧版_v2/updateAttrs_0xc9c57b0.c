// updateAttrs @ 0xc9c57b0  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c9c5a68) */
/* WARNING: Removing unreachable block (ram,0x0c9c5a82) */
/* WARNING: Removing unreachable block (ram,0x0c9c5a72) */
/* WARNING: Removing unreachable block (ram,0x0c9c5a7a) */

uint updateAttrs(uint param_1,int param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r5;
  int *piVar5;
  char cVar6;
  undefined8 uVar7;
  int in_stack_00000048;
  undefined4 uStack_1c;
  float fStack_18;
  uint3 uStack_14;
  undefined1 uStack_11;
  
  if (param_1 >> 0xc == 4) {
    uVar2 = param_1 & 0xfffffff8;
    unaff_r5 = param_2;
    switch(uVar2) {
    case 0x4108:
      goto code_r0x0c9c580e;
    case 0x4110:
      iVar3 = func_0x0c9ae690();
      break;
    case 0x4118:
      iVar3 = func_0x0c9dcf28();
      break;
    case 0x4120:
    case 0x4128:
    case 0x4130:
    case 0x4138:
      goto LAB_0c9c5842;
    case 0x4140:
      uStack_1c = 0;
      _uStack_14 = 0x10000;
      fStack_18 = 0.0;
      iVar3 = func_0x0c9b2f3c();
      if (iVar3 != 3) {
        fStack_18 = (float)(longlong)iVar3;
      }
      else {
        fStack_18 = 0.0;
      }
      if (iVar3 == 3) {
        uStack_14 = (uint3)(ushort)uStack_14;
      }
      uVar2 = func_0x0c9c1554(param_2 + 0x1c,&uStack_1c);
      goto joined_r0x0c9c58c6;
    default:
      uVar2 = func_0x0c130d20(3,0x2ccb1ea0,0x2cb8991c,0x2cdbd194,param_1 & 0xfff8);
      return uVar2;
    }
    fStack_18 = (float)(longlong)iVar3;
    uStack_1c = 0;
    _uStack_14 = 0x10000;
    uVar2 = func_0x0c9c1554(param_2 + 0x1c,&uStack_1c);
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    param_3 = 0;
    cVar6 = '\x01';
    uVar7 = func_0x0c124180(0x2ccb1df8,0x1cf);
    param_2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar2 = (uint)uVar7;
    if (cVar6 != '\0') {
      uVar2 = (int)&uStack_1c + 3;
      piVar5 = (int *)(in_stack_00000048 + 0x10);
      if (piVar5 != *(int **)(in_stack_00000048 + 0x14)) {
        if (uVar2 >> 0xc == 4) {
          if ((uVar2 & 0xf00) == 0x200) {
            while (piVar4 = *(int **)(in_stack_00000048 + 0x10), piVar5 != piVar4) {
              iVar3 = *piVar4;
              *(int *)piVar4[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar4[1];
              cVar6 = (char)piVar4[3];
              *piVar4 = 0;
              piVar4[1] = 0;
              if (cVar6 == '\x01') {
                func_0x0c9e5108(piVar4[2]);
              }
              else if (cVar6 == '\x02') {
                func_0x0c9e5184(piVar4[2]);
              }
              else if (cVar6 == '\0') {
                if ((&stack0x00000000 == (undefined1 *)0x4228) || ((uVar2 & 0xfff8) == 0x4258)) {
                  func_0x0c981584(0x41,0,1);
                }
                create_default_config_file(piVar4[2]);
              }
              func_0x0c138ff8(piVar4);
              if (*(int **)(in_stack_00000048 + 0x14) == piVar5) {
                return 0;
              }
            }
          }
          else {
            while (piVar4 = *(int **)(in_stack_00000048 + 0x10), piVar5 != piVar4) {
              iVar3 = *piVar4;
              *(int *)piVar4[1] = iVar3;
              *(int *)(iVar3 + 4) = piVar4[1];
              cVar6 = (char)piVar4[3];
              *piVar4 = 0;
              piVar4[1] = 0;
              if (cVar6 == '\x01') {
                func_0x0c9e5108(piVar4[2]);
                func_0x0c138ff8(piVar4);
                if (piVar5 == *(int **)(in_stack_00000048 + 0x14)) {
                  return 0;
                }
              }
              else {
                if (cVar6 == '\x02') {
                  func_0x0c9e5184(piVar4[2]);
                  func_0x0c138ff8(piVar4);
                  piVar4 = *(int **)(in_stack_00000048 + 0x14);
                }
                else {
                  if (cVar6 == '\0') {
                    if ((&stack0x00000000 == (undefined1 *)0x4228) || ((uVar2 & 0xfff8) == 0x4258))
                    {
                      func_0x0c981584(0x41,0,1);
                    }
                    create_default_config_file(piVar4[2]);
                  }
                  func_0x0c138ff8(piVar4);
                  piVar4 = *(int **)(in_stack_00000048 + 0x14);
                }
                if (piVar5 == piVar4) {
                  return 0;
                }
              }
            }
          }
LAB_0c9c5a8a:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc9c5a8e);
          (*pcVar1)();
        }
        do {
          while( true ) {
            piVar4 = *(int **)(in_stack_00000048 + 0x10);
            if (piVar5 == piVar4) goto LAB_0c9c5a8a;
            iVar3 = *piVar4;
            *(int *)piVar4[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar4[1];
            cVar6 = (char)piVar4[3];
            *piVar4 = 0;
            piVar4[1] = 0;
            if (cVar6 != '\x01') break;
            func_0x0c9e5108(piVar4[2]);
            func_0x0c138ff8(piVar4);
            if (piVar5 == *(int **)(in_stack_00000048 + 0x14)) {
              return 0;
            }
          }
          if (cVar6 == '\x02') {
            func_0x0c9e5184(piVar4[2]);
          }
          else if (cVar6 == '\0') {
            create_default_config_file(piVar4[2]);
          }
          func_0x0c138ff8(piVar4);
        } while (piVar5 != *(int **)(in_stack_00000048 + 0x14));
      }
      return 0;
    }
    param_3 = param_3 + -0xe5;
code_r0x0c9c580e:
    iVar3 = func_0x0c9ae6a8(uVar2,param_2,param_3);
    if (99 < iVar3) {
      iVar3 = 100;
    }
    fStack_18 = (float)(longlong)iVar3;
    uStack_1c = 0;
    _uStack_14 = 0x10000;
    uVar2 = func_0x0c9c1554(unaff_r5 + 0x1c,&uStack_1c);
    param_2 = unaff_r5;
joined_r0x0c9c58c6:
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = func_0x0c9c4f54(param_2,&uStack_1c);
LAB_0c9c5842:
  return uVar2;
}


