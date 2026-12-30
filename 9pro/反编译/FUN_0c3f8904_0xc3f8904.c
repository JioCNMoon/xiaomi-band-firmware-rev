// FUN_0c3f8904 @ 0xc3f8904  (thumb)

void FUN_0c3f8904(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  city_list_create(2,0x2c75c820,0x2c75ca32,0x49,0x2c75c820,param_2,param_3,param_4);
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      if (*(char *)(param_1 + 4) == '\0') {
        city_list_create(2,0x2c75c820,0x2c75ca55,0x49,0x2c75c820,param_2,param_3,param_4);
        iVar1 = FUN_0c3f8844(*(undefined4 *)(param_1 + 0x2a08),*(undefined4 *)(param_1 + 0x2938));
        if (iVar1 != 0) {
          if ((*(int *)(param_1 + 0x2974) < *(int *)(param_1 + 0x2938)) ||
             (fVar3 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2970),
             fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3))) {
            city_list_create(2,0x2c75c820,0x2c75ca66,0x49,0x2c75c820,param_2,param_3,param_4);
            FUN_0c3f7bb8(param_1);
          }
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x2954) + 8);
        if (iVar1 != 0) {
          city_list_create(2,0x2c75c820,0x2c75ca75,0x49,0x2c75c820,*(undefined2 *)(iVar1 + 10),
                           *(undefined2 *)(iVar1 + 0xc),param_4);
          *(undefined2 *)(param_1 + 0x295a) =
               *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 10);
          *(undefined2 *)(param_1 + 0x295c) =
               *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2954) + 8) + 0xc);
        }
      }
      else {
        piVar2 = *(int **)(*(int *)(param_1 + 0x2954) + 8);
        if ((piVar2 != (int *)0x0) &&
           ((uint)(0.0 < *(float *)(param_1 + 0x38)) * (int)*(float *)(param_1 + 0x38) - *piVar2 !=
            0)) {
          city_list_create(2,0x2c75c820,0x2c75ca8b,0x49,0x2c75c820,param_2,param_3,param_4);
          FUN_0c3f7e08(param_1,1);
        }
      }
      city_list_create(2,0x2c75c820,0x2c75ca97,0x49,0x2c75c820,
                       *(undefined2 *)(*(undefined1 **)(param_1 + 0x2954) + 2),
                       **(undefined1 **)(param_1 + 0x2954),*(undefined4 *)(param_1 + 0x2938));
      (**(code **)(param_1 + 0x48))
                (1,*(undefined4 *)(param_1 + 0x2954),*(undefined4 *)(param_1 + 0x4c));
      *(undefined1 *)(param_1 + 0x50) = 1;
      return;
    }
    city_list_create(2,0x2c75c820,0x2c75ca40,0x49,0x2c75c820,
                     *(undefined2 *)(*(undefined1 **)(param_1 + 0x2954) + 2),
                     **(undefined1 **)(param_1 + 0x2954),*(undefined4 *)(param_1 + 0x2938));
                    /* WARNING: Could not recover jumptable at 0x0c3f895e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x48))
              (1,*(undefined4 *)(param_1 + 0x2954),*(undefined4 *)(param_1 + 0x4c));
    return;
  }
  return;
}


